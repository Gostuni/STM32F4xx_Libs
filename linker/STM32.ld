/* Define mem regions and aliases */
MEMORY
{
	FLASH (rx) : ORIGIN = 0x08000000, LENGTH = 512K
	RAM (rwx)  : ORIGIN = 0x20000000, LENGTH = 128K
}

REGION_ALIAS("ISR_REGION", FLASH);
REGION_ALIAS("TEXT_REGION", FLASH);
REGION_ALIAS("DATA_REGION", RAM);
REGION_ALIAS("BSS_REGION", RAM);

ENTRY(Reset_Handler)

/* Define the top of the stack */
_estack = ORIGIN(RAM) + LENGTH(RAM);

/* Define mem sections */
SECTIONS
{
	.isr_vector :
	{
		KEEP(*(.isr_vector))
	} > ISR_REGION
	
	.text :
	{
		*(.text)
		*(.rodata*)
		
		/* Defined by c compiler toolchain */
		KEEP(*(.init)) 
		KEEP(*(.fini))
	} > TEXT_REGION
	
	_sidata = LOADADDR(.data);
	.data : AT(_sidata)
	{
		_sdata = .;
		*(.data*)
		_edata = .;
	} > DATA_REGION
	
	.bss :
	{
		_sbss = .;
		*(.bss*)
		*(COMMON)
		_ebss = .;
	} > BSS_REGION
}