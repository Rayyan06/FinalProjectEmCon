################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Each subdirectory must supply rules for building sources it contributes
src/%.o: ../src/%.c $(GEN_OPTS) | $(GEN_FILES) $(GEN_MISC_FILES)
	@echo 'Arm Compiler - building file: "$<"'
	"/home/rayyan/ti/ti_cgt_arm_llvm_4.0.2.LTS/bin/tiarmclang" -c -march=thumbv6m -mcpu=cortex-m0plus -mfloat-abi=soft -mlittle-endian -mthumb -O0 -I"/home/rayyan/Documents/Embedded_Control/FinalProjectEmCon/Lab4_Template/inc" -I"/home/rayyan/Documents/Embedded_Control/FinalProjectEmCon/Lab4_Template" -I"/home/rayyan/ti/mspm0_sdk_2_11_00_07/source/third_party/CMSIS/Core/Include" -I"/home/rayyan/ti/mspm0_sdk_2_11_00_07/source" -D__MSPM0G3507__ -gdwarf-3 -MMD -MP -MF"src/$(basename $(<F)).d_raw" -MT"$(@)"  -include stdint.h $(GEN_OPTS__FLAG) -o"$@" "$(shell echo $<)"
	@echo 'Finished building: "$<"'
	@echo ' '


