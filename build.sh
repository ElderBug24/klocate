mkdir -p build && \
fasm kudb.asm -s build/kudb.fas && \
  symbols build/kudb.fas build/kudb.symbols && python3 map2sym.py build/kudb.s build/kudb.symbols && as build/kudb.s -o build/kudb.o && ld -Ttext=0x400000 -e 0 -o build/kudb.elf build/kudb.o && \
fasm kl.asm -s build/kl.fas && \
  symbols build/kl.fas build/kl.symbols && python3 map2sym.py build/kl.s build/kl.symbols && as build/kl.s -o build/kl.o && ld -Ttext=0x400000 -e 0 -o build/kl.elf build/kl.o && \
rm build/kudb.fas && rm build/kudb.symbols && rm build/kudb.s && rm build/kudb.o && \
rm build/kl.fas && rm build/kl.symbols && rm build/kl.s && rm build/kl.o

