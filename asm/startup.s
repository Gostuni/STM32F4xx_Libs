.syntax unified
.cpu cortex-m4
.fpu fpv4-sp-d16
.thumb

.extern _sidata
.extern _sdata
.extern _edata
.extern _sbss
.extern _ebss
.extern main

.global Reset_Handler

.section .text, "ax", %progbits
.align 2
.thumb_func
Reset_Handler:
	ldr r0, =_sidata
	ldr r1, =_sdata
	ldr r2, =_edata
	
	cmp r1, r2	
	bcc 2f
	b copy_done
	
2:
	ldr r3, [r0], #4
	str r3, [r1], #4
	cmp r1, r2
	bcc 2b

copy_done:
	/* Zero bss data */
	ldr r1, =_sbss
	ldr r2, =_ebss
	
	cmp r1, r2
	bcc 3f
	b zero_done
	
3:
	movs r3, #0
	str r3, [r1], #4
	cmp r1, r2
	bcc 3b
	
zero_done:
	bl main
	
forever:
	b forever