section .text
    global ft_strcpy

ft_strcpy:
    mov rax, -1
    count:
        inc rax
        mov cl, [rsi + rax]
        mov [rdi + rax], cl
        cmp byte [rdi + rax], 0
        jne count
        mov rax, rdi
    return:
        ret
