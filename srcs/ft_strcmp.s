section .text
    global ft_strcmp

ft_strcmp:
    mov rcx, -1
    mov rax, 0
    count:
        inc rcx
        mov rax, [rdi + rcx]
        sub rax, [rsi + rcx]
        jnz ret
        cmp byte [rdi + rcx], 0
        jne count
    return:
        ret
