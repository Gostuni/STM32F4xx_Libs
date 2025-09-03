cmake_minimum_required(VERSION 3.30.5)

project(STM32F4xx LANGUAGES C ASM)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

file(GLOB USART_SRCS "src/LL/USART/*.c")

add_executable(STM32F4xx
    main.c
	asm/vector_table.s
    asm/startup.s
	src/LL/System/RCC_LL.c
	src/LL/System/GPIO_LL.c
    src/LL/Timers/SYSTICK_LL.c
    src/Interrupts/Timer_Interrupts.c
	#src/Common/Error_Protocols.c
	${USART_SRCS}
)

target_include_directories(STM32F4xx PRIVATE
    ${CMAKE_SOURCE_DIR}/include
)


add_custom_command(TARGET STM32F4xx POST_BUILD
    COMMAND ${CMAKE_SIZE} $<TARGET_FILE:STM32F4xx>
    COMMAND ${CMAKE_OBJCOPY} -O binary $<TARGET_FILE:STM32F4xx> STM32F4xx.bin
    COMMAND ${CMAKE_OBJCOPY} -O ihex   $<TARGET_FILE:STM32F4xx> STM32F4xx.hex
)