section .text
global t3_var
; Делим число на 10 до нулевого частного.
; Считаем деления, для нуля выполняем один шаг.
t3_var:
    mov rax, rcx
    xor r8d, r8d
    mov r9d, 10
.loop:
    xor edx, edx        ; старшая часть делимого
    div r9              ; RAX — частное, RDX — цифра
    inc r8
    test rax, rax
    jnz .loop
    mov rax, r8
    ret
