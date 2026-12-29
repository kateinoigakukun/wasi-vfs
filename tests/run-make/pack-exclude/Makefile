-include ../tools.mk

check: $(TMPDIR)/main.c.o
	$(CC) $(LDFLAGS) $< $(LIB_WASI_VFS) -o $(TMPDIR)/main.wasm
	mkdir -p $(TMPDIR)/a/lib/cache $(TMPDIR)/a/cache $(TMPDIR)/b
	touch $(TMPDIR)/a/lib/cache/keep.txt
	echo keep > $(TMPDIR)/a/lib/code.rb
	touch $(TMPDIR)/a/lib/native.so $(TMPDIR)/a/cache/data $(TMPDIR)/b/native.so
	$(WASI_VFS_CLI) pack $(TMPDIR)/main.wasm \
		--dir $(TMPDIR)/a::/a --dir $(TMPDIR)/b::/b \
		--exclude '**/*.so' --exclude cache -o $(TMPDIR)/packed.wasm
	$(WASI_RUN) $(TMPDIR)/packed.wasm
	test -f $(TMPDIR)/a/lib/native.so
	test -f $(TMPDIR)/a/cache/data
