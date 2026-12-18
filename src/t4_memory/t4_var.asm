section .text
global argmax_i32
; Первый максимум, n >= 1
argmax_i32:
    xor eax, eax
    mov r8d, [rcx]          ; текущий максимум
    mov r9d, 1
.loop:
    cmp r9, rdx
    jae .done
    cmp dword [rcx+r9*4], r8d
    jle .next               ; равный элемент пропускаем
    mov r8d, [rcx+r9*4]
    mov rax, r9
.next:
    inc r9
    jmp .loop
.done:
    ret
