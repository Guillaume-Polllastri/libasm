section .text
    global ft_strcmp

ft_strcmp:
    mov rcx, -1
    count:
        inc rcx
        movzx rax, byte [rdi + rcx]
        movzx rdx, byte [rsi + rcx]
        sub rax, rdx
        jnz return
        cmp byte [rdi + rcx], 0
        jne count
    return:
        ret
