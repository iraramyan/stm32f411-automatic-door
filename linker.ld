ENTRY(Reset_Handler)

MEMORY {
	FLASH (rx) : ORIGIN = 0x08000000, LENGTH = 512K
	RAM (rwx) : ORIGIN = 0x20000000, LENGTH = 128K
}

stack = ORIGIN(RAM) + LENGTH(RAM);

SECTIONS {

	.isr_vector :
	{
		. = ALIGN(4);
		KEEP(*(.isr_vector))
	} >FLASH

	.text :
	{
		. = ALIGN(4);
		*(.text*)
	} >FLASH

}
