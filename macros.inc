
_regs_64 equ rax, rcx, rdx, rbx, rsp, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15
_regs_32 equ eax, ecx, edx, ebx, esp, ebp, esi, edi, r8d, r9d, r10d, r11d, r12d, r13d, r14d, r15d
_regs_16 equ ax, cx, dx, bx, sp, bp, si, di, r8w, r9w, r10w, r11w, r12w, r13w, r14w, r15w
_regs_8 equ al, cl, dl, bl, ah, ch, dh, bh, spl, bpl, sil, dil, r8b, r9b, r10b, r11b, r12b, r13b, r14b, r15b

regs_all equ <_regs_64, _regs_32, _regs_16, _regs_8>
regs_64 equ <_regs_64>
regs_32 equ <_regs_32>
regs_16 equ <_regs_16>
regs_8 equ <_regs_8>
regs_64_32 equ <_regs_64, _regs_32>

macro mov dest, src {
  if dest eq src
  else if dest in regs_64_32
    if src eq 0
      if dest eq rax
        xor eax, eax
      else if dest eq rcx
        xor ecx, ecx
      else if dest eq rdx
        xor edx, edx
      else if dest eq rbx
        xor ebx, ebx
      else if dest eq rsi
        xor esi, esi
      else if dest eq rdi
        xor edi, edi
      else if dest eq rbp
        xor ebp, ebp
      else if dest eq rsp
        xor esp, esp
      else
        xor dest, dest
      end if
    else if src eqtype 0
      if 0 <= src & src < 0x7FFFFFFF
        if dest eq rax
          mov eax, src
        else if dest eq rcx
          mov ecx, src
        else if dest eq rdx
          mov edx, src
        else if dest eq rbx
          mov ebx, src
        else if dest eq rsi
          mov esi, src
        else if dest eq rdi
          mov edi, src
        else if dest eq rbp
          mov ebp, src
        else if dest eq rsp
          mov esp, src
        else if dest eq r8
          mov r8d, src
        else if dest eq r9
          mov r9d, src
        else if dest eq r10
          mov r10d, src
        else if dest eq r11
          mov r11d, src
        else if dest eq r12
          mov r12d, src
        else if dest eq r13
          mov r13d, src
        else if dest eq r14
          mov r14d, src
        else if dest eq r15
          mov r15d, src
        else
          mov dest, src
        end if
      else
        mov dest, src
      end if
    else
      mov dest, src
    end if
  else
    mov dest, src
  end if
}

  macro db_uint value {
    local val, divisor, digit
    val = value
    if val = 0
      db '0'
    else
      divisor = 1
      while divisor <= val / 10
      divisor = divisor * 10
      end while
      while divisor > 0
        digit = val / divisor
        db '0' + digit
        val = val - (digit * divisor)
        divisor = divisor / 10
      end while
    end if
  }

