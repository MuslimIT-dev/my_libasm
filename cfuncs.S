section .text
    global my_strlen
    global my_strchr
    global my_memset
    global my_memcpy
    global my_strcmp
    global my_memmove
    global my_strncmp
    global my_strcasecmp
    global my_index
    global my_read
    global my_write

; --- my_strlen ---
my_strlen:
    xor rax, rax
.next_char:
    cmp byte [rdi + rax], 0
    je .done_strlen
    inc rax
    jmp .next_char
.done_strlen:
    ret

; --- my_strchr ---
my_strchr:
.next_char_strchr:
    mov al, byte [rdi]
    cmp al, sil
    je .found_strchr
    test al, al
    je .done_strchr
    inc rdi
    jmp .next_char_strchr
.found_strchr:
    mov rax, rdi
    ret
.done_strchr:
    xor rax, rax
    ret

; --- my_memset ---
my_memset:
    mov rax, rdi
.loop:
    cmp rdx, 0
    je .end
    mov [rdi], sil
    inc rdi
    dec rdx
    jmp .loop

.end:
    ret

; --- my_memcpy ---
my_memcpy:
    mov rax, rdi
    mov rcx, rdx
    cld
    rep movsb
    ret

; --- my_strcmp ---
my_strcmp:
.loop:
    movsx eax, byte [rdi]
    movsx ecx, byte [rsi]
    cmp eax, ecx
    jne .difference
    test eax, eax
    je .equal
    inc rdi
    inc rsi
    jmp .loop
.difference:
    sub eax, ecx
    ret
.equal:
    xor eax, eax
    ret

; --- my_memmove ---
my_memmove:
    mov rax, rdi
    mov rcx, rdx
    test rcx, rcx
    jz .done_memmove
    cmp rdi, rsi
    ja .copy_backward_memmove
.copy_forward_memmove:
    cld
    rep movsb
    jmp .done_memmove
.copy_backward_memmove:
    add rdi, rcx
    add rsi, rcx
    dec rdi
    dec rsi
    std
    rep movsb
.done_memmove:
    ret

; --- my_strncmp ---
my_strncmp:
    mov rcx, rdx
    test rcx, rcx
    jz .equal_strncmp
.loop_strncmp:
    mov al, byte [rdi]
    mov bl, byte [rsi]
    cmp al, bl
    jne .not_equal_strncmp
    test al, al
    jz .equal_strncmp
    inc rdi
    inc rsi
    loop .loop_strncmp
.equal_strncmp:
    xor rax, rax
    ret
.not_equal_strncmp:
    movzx eax, al
    movzx ecx, bl
    sub eax, ecx
    movsxd rax, eax
    ret

; --- my_strcasecmp ---
my_strcasecmp:
.loop_strcasecmp:
    mov al, byte [rdi]
    mov bl, byte [rsi]
    ; convert al to lower if 'A'..'Z'
    cmp al, 'A'
    jl .check_bl
    cmp al, 'Z'
    jg .check_bl
    add al, 32
.check_bl:
    ; convert bl to lower if 'A'..'Z'
    cmp bl, 'A'
    jl .compare_chars
    cmp bl, 'Z'
    jg .compare_chars
    add bl, 32
.compare_chars:
    cmp al, bl
    jne .not_equal_strcasecmp
    test al, al
    jz .equal_strcasecmp
    inc rdi
    inc rsi
    jmp .loop_strcasecmp
.equal_strcasecmp:
    xor rax, rax
    ret
.not_equal_strcasecmp:
    movzx eax, al
    movzx ecx, bl
    sub eax, ecx
    movsxd rax, eax
    ret

; --- my_index (alias of my_strchr) ---
my_index:
    jmp my_strchr

; --- my_read (syscall) ---
my_read:
    mov rax, 0
    syscall
    ret

; --- my_write (syscall) ---
my_write:
    mov rax, 1
    syscall
    ret