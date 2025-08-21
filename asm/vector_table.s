.syntax unified
.cpu cortex-m4
.fpu fpv4-sp-d16
.thumb

.extern _estack
.extern Reset_Handler

.global vector_table

/* Weak variable declarations */
.weak NMI_Handler
.weak HardFault_Handler
.weak MemManage_Handler
.weak BusFault_Handler
.weak UsageFault_Handler
.weak SVC_Handler
.weak DebugMon_Handler
.weak PendSV_Handler
.weak SysTick_Handler

/* IRQx handlers */
.weak IRQ0_Handler
.set  IRQ0_Handler, Default_Handler
.weak IRQ1_Handler
.set  IRQ1_Handler, Default_Handler
.weak IRQ2_Handler
.set  IRQ2_Handler, Default_Handler
.weak IRQ3_Handler
.set  IRQ3_Handler, Default_Handler
.weak IRQ4_Handler
.set  IRQ4_Handler, Default_Handler
.weak IRQ5_Handler
.set  IRQ5_Handler, Default_Handler
.weak IRQ6_Handler
.set  IRQ6_Handler, Default_Handler
.weak IRQ7_Handler
.set  IRQ7_Handler, Default_Handler
.weak IRQ8_Handler
.set  IRQ8_Handler, Default_Handler
.weak IRQ9_Handler
.set  IRQ9_Handler, Default_Handler
.weak IRQ10_Handler
.set  IRQ10_Handler, Default_Handler
.weak IRQ11_Handler
.set  IRQ11_Handler, Default_Handler
.weak IRQ12_Handler
.set  IRQ12_Handler, Default_Handler
.weak IRQ13_Handler
.set  IRQ13_Handler, Default_Handler
.weak IRQ14_Handler
.set  IRQ14_Handler, Default_Handler
.weak IRQ15_Handler
.set  IRQ15_Handler, Default_Handler
.weak IRQ16_Handler
.set  IRQ16_Handler, Default_Handler
.weak IRQ17_Handler
.set  IRQ17_Handler, Default_Handler
.weak IRQ18_Handler
.set  IRQ18_Handler, Default_Handler
.weak IRQ19_Handler
.set  IRQ19_Handler, Default_Handler
.weak IRQ20_Handler
.set  IRQ20_Handler, Default_Handler
.weak IRQ21_Handler
.set  IRQ21_Handler, Default_Handler
.weak IRQ22_Handler
.set  IRQ22_Handler, Default_Handler
.weak IRQ23_Handler
.set  IRQ23_Handler, Default_Handler
.weak IRQ24_Handler
.set  IRQ24_Handler, Default_Handler
.weak IRQ25_Handler
.set  IRQ25_Handler, Default_Handler
.weak IRQ26_Handler
.set  IRQ26_Handler, Default_Handler
.weak IRQ27_Handler
.set  IRQ27_Handler, Default_Handler
.weak IRQ28_Handler
.set  IRQ28_Handler, Default_Handler
.weak IRQ29_Handler
.set  IRQ29_Handler, Default_Handler
.weak IRQ30_Handler
.set  IRQ30_Handler, Default_Handler
.weak IRQ31_Handler
.set  IRQ31_Handler, Default_Handler
.weak IRQ32_Handler
.set  IRQ32_Handler, Default_Handler
.weak IRQ33_Handler
.set  IRQ33_Handler, Default_Handler
.weak IRQ34_Handler
.set  IRQ34_Handler, Default_Handler
.weak IRQ35_Handler
.set  IRQ35_Handler, Default_Handler
.weak IRQ36_Handler
.set  IRQ36_Handler, Default_Handler
.weak IRQ37_Handler
.set  IRQ37_Handler, Default_Handler
.weak IRQ38_Handler
.set  IRQ38_Handler, Default_Handler
.weak IRQ39_Handler
.set  IRQ39_Handler, Default_Handler
.weak IRQ40_Handler
.set  IRQ40_Handler, Default_Handler
.weak IRQ41_Handler
.set  IRQ41_Handler, Default_Handler
.weak IRQ42_Handler
.set  IRQ42_Handler, Default_Handler
.weak IRQ43_Handler
.set  IRQ43_Handler, Default_Handler
.weak IRQ44_Handler
.set  IRQ44_Handler, Default_Handler
.weak IRQ45_Handler
.set  IRQ45_Handler, Default_Handler
.weak IRQ46_Handler
.set  IRQ46_Handler, Default_Handler
.weak IRQ47_Handler
.set  IRQ47_Handler, Default_Handler
.weak IRQ48_Handler
.set  IRQ48_Handler, Default_Handler
.weak IRQ49_Handler
.set  IRQ49_Handler, Default_Handler
.weak IRQ50_Handler
.set  IRQ50_Handler, Default_Handler
.weak IRQ51_Handler
.set  IRQ51_Handler, Default_Handler
.weak IRQ52_Handler
.set  IRQ52_Handler, Default_Handler
.weak IRQ53_Handler
.set  IRQ53_Handler, Default_Handler
.weak IRQ54_Handler
.set  IRQ54_Handler, Default_Handler
.weak IRQ55_Handler
.set  IRQ55_Handler, Default_Handler
.weak IRQ56_Handler
.set  IRQ56_Handler, Default_Handler
.weak IRQ57_Handler
.set  IRQ57_Handler, Default_Handler
.weak IRQ58_Handler
.set  IRQ58_Handler, Default_Handler
.weak IRQ59_Handler
.set  IRQ59_Handler, Default_Handler
.weak IRQ60_Handler
.set  IRQ60_Handler, Default_Handler
.weak IRQ61_Handler
.set  IRQ61_Handler, Default_Handler
.weak IRQ62_Handler
.set  IRQ62_Handler, Default_Handler
.weak IRQ63_Handler
.set  IRQ63_Handler, Default_Handler
.weak IRQ64_Handler
.set  IRQ64_Handler, Default_Handler
.weak IRQ65_Handler
.set  IRQ65_Handler, Default_Handler
.weak IRQ66_Handler
.set  IRQ66_Handler, Default_Handler
.weak IRQ67_Handler
.set  IRQ67_Handler, Default_Handler
.weak IRQ68_Handler
.set  IRQ68_Handler, Default_Handler
.weak IRQ69_Handler
.set  IRQ69_Handler, Default_Handler
.weak IRQ70_Handler
.set  IRQ70_Handler, Default_Handler
.weak IRQ71_Handler
.set  IRQ71_Handler, Default_Handler
.weak IRQ72_Handler
.set  IRQ72_Handler, Default_Handler
.weak IRQ73_Handler
.set  IRQ73_Handler, Default_Handler
.weak IRQ74_Handler
.set  IRQ74_Handler, Default_Handler
.weak IRQ75_Handler
.set  IRQ75_Handler, Default_Handler
.weak IRQ76_Handler
.set  IRQ76_Handler, Default_Handler
.weak IRQ77_Handler
.set  IRQ77_Handler, Default_Handler
.weak IRQ78_Handler
.set  IRQ78_Handler, Default_Handler
.weak IRQ79_Handler
.set  IRQ79_Handler, Default_Handler
.weak IRQ80_Handler
.set  IRQ80_Handler, Default_Handler
.weak IRQ81_Handler
.set  IRQ81_Handler, Default_Handler
.weak IRQ82_Handler
.set  IRQ82_Handler, Default_Handler
.weak IRQ83_Handler
.set  IRQ83_Handler, Default_Handler
.weak IRQ84_Handler
.set  IRQ84_Handler, Default_Handler
.weak IRQ85_Handler
.set  IRQ85_Handler, Default_Handler
.weak IRQ86_Handler
.set  IRQ86_Handler, Default_Handler
.weak IRQ87_Handler
.set  IRQ87_Handler, Default_Handler
.weak IRQ88_Handler
.set  IRQ88_Handler, Default_Handler
.weak IRQ89_Handler
.set  IRQ89_Handler, Default_Handler
.weak IRQ90_Handler
.set  IRQ90_Handler, Default_Handler
.weak IRQ91_Handler
.set  IRQ91_Handler, Default_Handler
.weak IRQ92_Handler
.set  IRQ92_Handler, Default_Handler
.weak IRQ93_Handler
.set  IRQ93_Handler, Default_Handler
.weak IRQ94_Handler
.set  IRQ94_Handler, Default_Handler
.weak IRQ95_Handler
.set  IRQ95_Handler, Default_Handler
.weak IRQ96_Handler
.set  IRQ96_Handler, Default_Handler
.weak IRQ97_Handler
.set  IRQ97_Handler, Default_Handler
.weak IRQ98_Handler
.set  IRQ98_Handler, Default_Handler
.weak IRQ99_Handler
.set  IRQ99_Handler, Default_Handler
.weak IRQ100_Handler
.set  IRQ100_Handler, Default_Handler
.weak IRQ101_Handler
.set  IRQ101_Handler, Default_Handler
.weak IRQ102_Handler
.set  IRQ102_Handler, Default_Handler
.weak IRQ103_Handler
.set  IRQ103_Handler, Default_Handler
.weak IRQ104_Handler
.set  IRQ104_Handler, Default_Handler
.weak IRQ105_Handler
.set  IRQ105_Handler, Default_Handler
.weak IRQ106_Handler
.set  IRQ106_Handler, Default_Handler
.weak IRQ107_Handler
.set  IRQ107_Handler, Default_Handler
.weak IRQ108_Handler
.set  IRQ108_Handler, Default_Handler
.weak IRQ109_Handler
.set  IRQ109_Handler, Default_Handler
.weak IRQ110_Handler
.set  IRQ110_Handler, Default_Handler
.weak IRQ111_Handler
.set  IRQ111_Handler, Default_Handler
.weak IRQ112_Handler
.set  IRQ112_Handler, Default_Handler
.weak IRQ113_Handler
.set  IRQ113_Handler, Default_Handler
.weak IRQ114_Handler
.set  IRQ114_Handler, Default_Handler
.weak IRQ115_Handler
.set  IRQ115_Handler, Default_Handler
.weak IRQ116_Handler
.set  IRQ116_Handler, Default_Handler
.weak IRQ117_Handler
.set  IRQ117_Handler, Default_Handler
.weak IRQ118_Handler
.set  IRQ118_Handler, Default_Handler
.weak IRQ119_Handler
.set  IRQ119_Handler, Default_Handler
.weak IRQ120_Handler
.set  IRQ120_Handler, Default_Handler
.weak IRQ121_Handler
.set  IRQ121_Handler, Default_Handler
.weak IRQ122_Handler
.set  IRQ122_Handler, Default_Handler
.weak IRQ123_Handler
.set  IRQ123_Handler, Default_Handler
.weak IRQ124_Handler
.set  IRQ124_Handler, Default_Handler
.weak IRQ125_Handler
.set  IRQ125_Handler, Default_Handler
.weak IRQ126_Handler
.set  IRQ126_Handler, Default_Handler
.weak IRQ127_Handler
.set  IRQ127_Handler, Default_Handler
.weak IRQ128_Handler
.set  IRQ128_Handler, Default_Handler
.weak IRQ129_Handler
.set  IRQ129_Handler, Default_Handler
.weak IRQ130_Handler
.set  IRQ130_Handler, Default_Handler
.weak IRQ131_Handler
.set  IRQ131_Handler, Default_Handler
.weak IRQ132_Handler
.set  IRQ132_Handler, Default_Handler
.weak IRQ133_Handler
.set  IRQ133_Handler, Default_Handler
.weak IRQ134_Handler
.set  IRQ134_Handler, Default_Handler
.weak IRQ135_Handler
.set  IRQ135_Handler, Default_Handler
.weak IRQ136_Handler
.set  IRQ136_Handler, Default_Handler
.weak IRQ137_Handler
.set  IRQ137_Handler, Default_Handler
.weak IRQ138_Handler
.set  IRQ138_Handler, Default_Handler
.weak IRQ139_Handler
.set  IRQ139_Handler, Default_Handler
.weak IRQ140_Handler
.set  IRQ140_Handler, Default_Handler
.weak IRQ141_Handler
.set  IRQ141_Handler, Default_Handler
.weak IRQ142_Handler
.set  IRQ142_Handler, Default_Handler
.weak IRQ143_Handler
.set  IRQ143_Handler, Default_Handler
.weak IRQ144_Handler
.set  IRQ144_Handler, Default_Handler
.weak IRQ145_Handler
.set  IRQ145_Handler, Default_Handler
.weak IRQ146_Handler
.set  IRQ146_Handler, Default_Handler
.weak IRQ147_Handler
.set  IRQ147_Handler, Default_Handler
.weak IRQ148_Handler
.set  IRQ148_Handler, Default_Handler
.weak IRQ149_Handler
.set  IRQ149_Handler, Default_Handler
.weak IRQ150_Handler
.set  IRQ150_Handler, Default_Handler
.weak IRQ151_Handler
.set  IRQ151_Handler, Default_Handler
.weak IRQ152_Handler
.set  IRQ152_Handler, Default_Handler
.weak IRQ153_Handler
.set  IRQ153_Handler, Default_Handler
.weak IRQ154_Handler
.set  IRQ154_Handler, Default_Handler
.weak IRQ155_Handler
.set  IRQ155_Handler, Default_Handler
.weak IRQ156_Handler
.set  IRQ156_Handler, Default_Handler
.weak IRQ157_Handler
.set  IRQ157_Handler, Default_Handler
.weak IRQ158_Handler
.set  IRQ158_Handler, Default_Handler
.weak IRQ159_Handler
.set  IRQ159_Handler, Default_Handler
.weak IRQ160_Handler
.set  IRQ160_Handler, Default_Handler
.weak IRQ161_Handler
.set  IRQ161_Handler, Default_Handler
.weak IRQ162_Handler
.set  IRQ162_Handler, Default_Handler
.weak IRQ163_Handler
.set  IRQ163_Handler, Default_Handler
.weak IRQ164_Handler
.set  IRQ164_Handler, Default_Handler
.weak IRQ165_Handler
.set  IRQ165_Handler, Default_Handler
.weak IRQ166_Handler
.set  IRQ166_Handler, Default_Handler
.weak IRQ167_Handler
.set  IRQ167_Handler, Default_Handler
.weak IRQ168_Handler
.set  IRQ168_Handler, Default_Handler
.weak IRQ169_Handler
.set  IRQ169_Handler, Default_Handler
.weak IRQ170_Handler
.set  IRQ170_Handler, Default_Handler
.weak IRQ171_Handler
.set  IRQ171_Handler, Default_Handler
.weak IRQ172_Handler
.set  IRQ172_Handler, Default_Handler
.weak IRQ173_Handler
.set  IRQ173_Handler, Default_Handler
.weak IRQ174_Handler
.set  IRQ174_Handler, Default_Handler
.weak IRQ175_Handler
.set  IRQ175_Handler, Default_Handler
.weak IRQ176_Handler
.set  IRQ176_Handler, Default_Handler
.weak IRQ177_Handler
.set  IRQ177_Handler, Default_Handler
.weak IRQ178_Handler
.set  IRQ178_Handler, Default_Handler
.weak IRQ179_Handler
.set  IRQ179_Handler, Default_Handler
.weak IRQ180_Handler
.set  IRQ180_Handler, Default_Handler
.weak IRQ181_Handler
.set  IRQ181_Handler, Default_Handler
.weak IRQ182_Handler
.set  IRQ182_Handler, Default_Handler
.weak IRQ183_Handler
.set  IRQ183_Handler, Default_Handler
.weak IRQ184_Handler
.set  IRQ184_Handler, Default_Handler
.weak IRQ185_Handler
.set  IRQ185_Handler, Default_Handler
.weak IRQ186_Handler
.set  IRQ186_Handler, Default_Handler
.weak IRQ187_Handler
.set  IRQ187_Handler, Default_Handler
.weak IRQ188_Handler
.set  IRQ188_Handler, Default_Handler
.weak IRQ189_Handler
.set  IRQ189_Handler, Default_Handler
.weak IRQ190_Handler
.set  IRQ190_Handler, Default_Handler
.weak IRQ191_Handler
.set  IRQ191_Handler, Default_Handler
.weak IRQ192_Handler
.set  IRQ192_Handler, Default_Handler
.weak IRQ193_Handler
.set  IRQ193_Handler, Default_Handler
.weak IRQ194_Handler
.set  IRQ194_Handler, Default_Handler
.weak IRQ195_Handler
.set  IRQ195_Handler, Default_Handler
.weak IRQ196_Handler
.set  IRQ196_Handler, Default_Handler
.weak IRQ197_Handler
.set  IRQ197_Handler, Default_Handler
.weak IRQ198_Handler
.set  IRQ198_Handler, Default_Handler
.weak IRQ199_Handler
.set  IRQ199_Handler, Default_Handler
.weak IRQ200_Handler
.set  IRQ200_Handler, Default_Handler
.weak IRQ201_Handler
.set  IRQ201_Handler, Default_Handler
.weak IRQ202_Handler
.set  IRQ202_Handler, Default_Handler
.weak IRQ203_Handler
.set  IRQ203_Handler, Default_Handler
.weak IRQ204_Handler
.set  IRQ204_Handler, Default_Handler
.weak IRQ205_Handler
.set  IRQ205_Handler, Default_Handler
.weak IRQ206_Handler
.set  IRQ206_Handler, Default_Handler
.weak IRQ207_Handler
.set  IRQ207_Handler, Default_Handler
.weak IRQ208_Handler
.set  IRQ208_Handler, Default_Handler
.weak IRQ209_Handler
.set  IRQ209_Handler, Default_Handler
.weak IRQ210_Handler
.set  IRQ210_Handler, Default_Handler
.weak IRQ211_Handler
.set  IRQ211_Handler, Default_Handler
.weak IRQ212_Handler
.set  IRQ212_Handler, Default_Handler
.weak IRQ213_Handler
.set  IRQ213_Handler, Default_Handler
.weak IRQ214_Handler
.set  IRQ214_Handler, Default_Handler
.weak IRQ215_Handler
.set  IRQ215_Handler, Default_Handler
.weak IRQ216_Handler
.set  IRQ216_Handler, Default_Handler
.weak IRQ217_Handler
.set  IRQ217_Handler, Default_Handler
.weak IRQ218_Handler
.set  IRQ218_Handler, Default_Handler
.weak IRQ219_Handler
.set  IRQ219_Handler, Default_Handler
.weak IRQ220_Handler
.set  IRQ220_Handler, Default_Handler
.weak IRQ221_Handler
.set  IRQ221_Handler, Default_Handler
.weak IRQ222_Handler
.set  IRQ222_Handler, Default_Handler
.weak IRQ223_Handler
.set  IRQ223_Handler, Default_Handler
.weak IRQ224_Handler
.set  IRQ224_Handler, Default_Handler
.weak IRQ225_Handler
.set  IRQ225_Handler, Default_Handler
.weak IRQ226_Handler
.set  IRQ226_Handler, Default_Handler
.weak IRQ227_Handler
.set  IRQ227_Handler, Default_Handler
.weak IRQ228_Handler
.set  IRQ228_Handler, Default_Handler
.weak IRQ229_Handler
.set  IRQ229_Handler, Default_Handler
.weak IRQ230_Handler
.set  IRQ230_Handler, Default_Handler
.weak IRQ231_Handler
.set  IRQ231_Handler, Default_Handler
.weak IRQ232_Handler
.set  IRQ232_Handler, Default_Handler
.weak IRQ233_Handler
.set  IRQ233_Handler, Default_Handler
.weak IRQ234_Handler
.set  IRQ234_Handler, Default_Handler
.weak IRQ235_Handler
.set  IRQ235_Handler, Default_Handler
.weak IRQ236_Handler
.set  IRQ236_Handler, Default_Handler
.weak IRQ237_Handler
.set  IRQ237_Handler, Default_Handler
.weak IRQ238_Handler
.set  IRQ238_Handler, Default_Handler
.weak IRQ239_Handler
.set  IRQ239_Handler, Default_Handler


.section .isr_vector, "a", %progbits
.align 2
vector_table:
	.word _estack
	.word Reset_Handler
	.word NMI_Handler
	.word HardFault_Handler
	.word MemManage_Handler
	.word BusFault_Handler
	.word UsageFault_Handler
	.word 0, 0, 0, 0
	.word SVC_Handler
	.word DebugMon_Handler
	.word 0
	.word PendSV_Handler
	.word SysTick_Handler
	
	.word IRQ0_Handler
	.word IRQ1_Handler
	.word IRQ2_Handler
	.word IRQ3_Handler
	.word IRQ4_Handler
	.word IRQ5_Handler
	.word IRQ6_Handler
	.word IRQ7_Handler
	.word IRQ8_Handler
	.word IRQ9_Handler
	.word IRQ10_Handler
	.word IRQ11_Handler
	.word IRQ12_Handler
	.word IRQ13_Handler
	.word IRQ14_Handler
	.word IRQ15_Handler
	.word IRQ16_Handler
	.word IRQ17_Handler
	.word IRQ18_Handler
	.word IRQ19_Handler
	.word IRQ20_Handler
	.word IRQ21_Handler
	.word IRQ22_Handler
	.word IRQ23_Handler
	.word IRQ24_Handler
	.word IRQ25_Handler
	.word IRQ26_Handler
	.word IRQ27_Handler
	.word IRQ28_Handler
	.word IRQ29_Handler
	.word IRQ30_Handler
	.word IRQ31_Handler
	.word IRQ32_Handler
	.word IRQ33_Handler
	.word IRQ34_Handler
	.word IRQ35_Handler
	.word IRQ36_Handler
	.word IRQ37_Handler
	.word IRQ38_Handler
	.word IRQ39_Handler
	.word IRQ40_Handler
	.word IRQ41_Handler
	.word IRQ42_Handler
	.word IRQ43_Handler
	.word IRQ44_Handler
	.word IRQ45_Handler
	.word IRQ46_Handler
	.word IRQ47_Handler
	.word IRQ48_Handler
	.word IRQ49_Handler
	.word IRQ50_Handler
	.word IRQ51_Handler
	.word IRQ52_Handler
	.word IRQ53_Handler
	.word IRQ54_Handler
	.word IRQ55_Handler
	.word IRQ56_Handler
	.word IRQ57_Handler
	.word IRQ58_Handler
	.word IRQ59_Handler
	.word IRQ60_Handler
	.word IRQ61_Handler
	.word IRQ62_Handler
	.word IRQ63_Handler
	.word IRQ64_Handler
	.word IRQ65_Handler
	.word IRQ66_Handler
	.word IRQ67_Handler
	.word IRQ68_Handler
	.word IRQ69_Handler
	.word IRQ70_Handler
	.word IRQ71_Handler
	.word IRQ72_Handler
	.word IRQ73_Handler
	.word IRQ74_Handler
	.word IRQ75_Handler
	.word IRQ76_Handler
	.word IRQ77_Handler
	.word IRQ78_Handler
	.word IRQ79_Handler
	.word IRQ80_Handler
	.word IRQ81_Handler
	.word IRQ82_Handler
	.word IRQ83_Handler
	.word IRQ84_Handler
	.word IRQ85_Handler
	.word IRQ86_Handler
	.word IRQ87_Handler
	.word IRQ88_Handler
	.word IRQ89_Handler
	.word IRQ90_Handler
	.word IRQ91_Handler
	.word IRQ92_Handler
	.word IRQ93_Handler
	.word IRQ94_Handler
	.word IRQ95_Handler
	.word IRQ96_Handler
	.word IRQ97_Handler
	.word IRQ98_Handler
	.word IRQ99_Handler
	.word IRQ100_Handler
	.word IRQ101_Handler
	.word IRQ102_Handler
	.word IRQ103_Handler
	.word IRQ104_Handler
	.word IRQ105_Handler
	.word IRQ106_Handler
	.word IRQ107_Handler
	.word IRQ108_Handler
	.word IRQ109_Handler
	.word IRQ110_Handler
	.word IRQ111_Handler
	.word IRQ112_Handler
	.word IRQ113_Handler
	.word IRQ114_Handler
	.word IRQ115_Handler
	.word IRQ116_Handler
	.word IRQ117_Handler
	.word IRQ118_Handler
	.word IRQ119_Handler
	.word IRQ120_Handler
	.word IRQ121_Handler
	.word IRQ122_Handler
	.word IRQ123_Handler
	.word IRQ124_Handler
	.word IRQ125_Handler
	.word IRQ126_Handler
	.word IRQ127_Handler
	.word IRQ128_Handler
	.word IRQ129_Handler
	.word IRQ130_Handler
	.word IRQ131_Handler
	.word IRQ132_Handler
	.word IRQ133_Handler
	.word IRQ134_Handler
	.word IRQ135_Handler
	.word IRQ136_Handler
	.word IRQ137_Handler
	.word IRQ138_Handler
	.word IRQ139_Handler
	.word IRQ140_Handler
	.word IRQ141_Handler
	.word IRQ142_Handler
	.word IRQ143_Handler
	.word IRQ144_Handler
	.word IRQ145_Handler
	.word IRQ146_Handler
	.word IRQ147_Handler
	.word IRQ148_Handler
	.word IRQ149_Handler
	.word IRQ150_Handler
	.word IRQ151_Handler
	.word IRQ152_Handler
	.word IRQ153_Handler
	.word IRQ154_Handler
	.word IRQ155_Handler
	.word IRQ156_Handler
	.word IRQ157_Handler
	.word IRQ158_Handler
	.word IRQ159_Handler
	.word IRQ160_Handler
	.word IRQ161_Handler
	.word IRQ162_Handler
	.word IRQ163_Handler
	.word IRQ164_Handler
	.word IRQ165_Handler
	.word IRQ166_Handler
	.word IRQ167_Handler
	.word IRQ168_Handler
	.word IRQ169_Handler
	.word IRQ170_Handler
	.word IRQ171_Handler
	.word IRQ172_Handler
	.word IRQ173_Handler
	.word IRQ174_Handler
	.word IRQ175_Handler
	.word IRQ176_Handler
	.word IRQ177_Handler
	.word IRQ178_Handler
	.word IRQ179_Handler
	.word IRQ180_Handler
	.word IRQ181_Handler
	.word IRQ182_Handler
	.word IRQ183_Handler
	.word IRQ184_Handler
	.word IRQ185_Handler
	.word IRQ186_Handler
	.word IRQ187_Handler
	.word IRQ188_Handler
	.word IRQ189_Handler
	.word IRQ190_Handler
	.word IRQ191_Handler
	.word IRQ192_Handler
	.word IRQ193_Handler
	.word IRQ194_Handler
	.word IRQ195_Handler
	.word IRQ196_Handler
	.word IRQ197_Handler
	.word IRQ198_Handler
	.word IRQ199_Handler
	.word IRQ200_Handler
	.word IRQ201_Handler
	.word IRQ202_Handler
	.word IRQ203_Handler
	.word IRQ204_Handler
	.word IRQ205_Handler
	.word IRQ206_Handler
	.word IRQ207_Handler
	.word IRQ208_Handler
	.word IRQ209_Handler
	.word IRQ210_Handler
	.word IRQ211_Handler
	.word IRQ212_Handler
	.word IRQ213_Handler
	.word IRQ214_Handler
	.word IRQ215_Handler
	.word IRQ216_Handler
	.word IRQ217_Handler
	.word IRQ218_Handler
	.word IRQ219_Handler
	.word IRQ220_Handler
	.word IRQ221_Handler
	.word IRQ222_Handler
	.word IRQ223_Handler
	.word IRQ224_Handler
	.word IRQ225_Handler
	.word IRQ226_Handler
	.word IRQ227_Handler
	.word IRQ228_Handler
	.word IRQ229_Handler
	.word IRQ230_Handler
	.word IRQ231_Handler
	.word IRQ232_Handler
	.word IRQ233_Handler
	.word IRQ234_Handler
	.word IRQ235_Handler
	.word IRQ236_Handler
	.word IRQ237_Handler
	.word IRQ238_Handler
	.word IRQ239_Handler


/* Default handlers */
.thumb_func
NMI_Handler:        b .
HardFault_Handler:  b .
MemManage_Handler:  b .
BusFault_Handler:   b .
UsageFault_Handler: b .
SVC_Handler:        b .
DebugMon_Handler:   b .
PendSV_Handler:     b .
SysTick_Handler:    b .

.thumb_func
Default_Handler:
	b .