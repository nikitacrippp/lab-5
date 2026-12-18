section .text
global hash_v
; sdbm, расчёт по модулю 2^32
hash_v:
    mov eax, 0
    test rdx, rdx
    jz .done
.loop:
    movzx r8d, byte [rcx]   ; очередной байт без знака
    mov r9d, eax
    shl r9d, 6
    mov r10d, eax
    shl r10d, 16
    add r9d, r10d
    sub r9d, eax
    lea eax, [r9d+r8d]
    inc rcx
    dec rdx
    jnz .loop
.done:
    ret
