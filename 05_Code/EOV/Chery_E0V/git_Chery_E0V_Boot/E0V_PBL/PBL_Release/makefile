PROJ_DIR := .

# Default variant (can be overridden via VARIANT=AWD or VARIANT=ELSD)
DEFAULT_VARIANT := AWD
VARIANT ?= $(DEFAULT_VARIANT)

# Include variant configuration (defines PROJ_NAME, PROJ_OUT, OBJDIR, CCFLAGS_VARIANT)
-include Variant_$(VARIANT).mk

COMPILER_BASE = C:/Program Files/TASKING
COMPILER_BIN  = $(COMPILER_BASE)/TriCore v6.3r1/ctc/bin
COMPILER_INC  = $(COMPILER_BASE)/TriCore v6.3r1/ctc/include

TOOL_DIR = ../Tools/GNU
AS = "$(COMPILER_BIN)/astc.exe"
CC = "$(COMPILER_BIN)/cctc.exe"
LD = "$(COMPILER_BIN)/ltc.exe"
DP = "$(COMPILER_BIN)/artc.exe"

RM = $(TOOL_DIR)/rm.exe
MKDIR = $(TOOL_DIR)/mkdir.exe
SED = $(TOOL_DIR)/sed.exe
FIND = $(TOOL_DIR)/find.exe
RMDIR = $(TOOL_DIR)/rmdir.exe
SREC = $(TOOL_DIR)/srec_cat.exe

HEXVIEW = $(PROJ_DIR)/HexView/hexview.exe

MCU	=__CPU__=tc22x
CPU := tc1.6.x
TARGET := --core=$(CPU)
LINKER_FILE := $(PROJ_DIR)/Linker/ZP_PBL_E0V.lsl


$(shell ./JBuild.exe)

INCPATH :=	 

LIBPATH :=	$(COMPILER_BASE)/TriCore v6.3r1/ctc/lib/tc16x


ASFLAGS =   $(TARGET) --list-format=Ldegilmnpqrsvwxyz --debug-info=+hll -il -gAHLs -Ogs --error-limit=42 --emit-locals=-equ,-symbols

CCFLAGS =  $(TARGET) -t -Wa-gAHLs --emit-locals=-equ,-symbols -Wa-Ogs \
			-Wa--error-limit=42 --eabi-compliant --integer-enumeration \
			--language=-comments,-gcc,+volatile,-strings --switch=auto --align=4 \
			--fp-model=-float, --default-near-size=0 --default-a0-size=0 --default-a1-size=0 -O2ROPYG \
			 --tradeoff=2 -g --source -Wa--list-file -Wa--debug-info=+asm,+hll,+local,+smart \
			 -Wc--debug-info=default -Wc-w549  -Wc-w544 -D_TASKING_C_TRICORE_=1 --dep-file=$(basename $@).dep \
			 $(CCFLAGS_VARIANT)
LDFLAGS =   -D$(MCU) -OtcxyL --core=mpe:tc0 -D__TASKING__ -lc -lfp -lrt -M -mcrfiklsmnoduq --warnings-as-errors

-include INCRules.mk

-include OBJS.mk

.PHONY: all clean

all: $(PROJ_OUT) $(OBJDIR) $(PROJ_OUT)/$(PROJ_NAME).elf
	@echo -------- $(PROJ_NAME) Build Finish

# Build all variants in sequence
all_variants:
	@echo ===== Building AWD variant =====
	@$(MAKE) clean VARIANT=AWD
	@$(MAKE) all VARIANT=AWD
	@echo ===== Building ELSD variant =====
	@$(MAKE) clean VARIANT=ELSD
	@$(MAKE) all VARIANT=ELSD
	@echo ===== All variants built =====
	
$(PROJ_OUT) :
	@$(MKDIR) $(PROJ_OUT)
$(OBJDIR) :
	@$(MKDIR) $(OBJDIR)
	
$(PROJ_OUT)/$(PROJ_NAME).elf: $(OBJS) $(LINKER_FILE) makefile
	@echo -------- Generate: $(PROJ_NAME).elf
	@$(LD) $(OBJS) -o$(PROJ_OUT)/$(PROJ_NAME).elf:elf -DCBOOT_FACTOR_GEN_MODE=0 -o$(PROJ_OUT)/$(PROJ_NAME)_Pre.hex:IHEX:4 --hex-format=s -d$(LINKER_FILE) $(LDFLAGS)  $(PRJLIBPATH) -lmbedtls_EQ
	@$(SREC) $(PROJ_OUT)/$(PROJ_NAME)_Pre.hex -intel -crop 0x70100100 0x70101000  -o $(PROJ_OUT)/T1J_SBL.hex -intel
	@$(SREC) $(PROJ_OUT)/T1J_SBL.hex -intel -fill 0xFF 0x70100100 0x70101000 -within $(PROJ_OUT)/T1J_SBL.hex -intel  -range-pad 256 -o $(PROJ_OUT)/T1J_SBL.hex -intel
	@$(SREC) $(PROJ_OUT)/$(PROJ_NAME)_Pre.hex -intel -crop 0x80000000 0x80014000 -offset 0x20000000 $(PROJ_OUT)/$(PROJ_NAME)_Pre.hex -intel -crop 0x80038000 0x80040000 -offset 0x20000000 $(PROJ_OUT)/$(PROJ_NAME)_Pre.hex -intel -crop 0xA0000000 0xA0014000 $(PROJ_OUT)/$(PROJ_NAME)_Pre.hex -intel -crop 0xa0038000 0xa0040000 -o $(PROJ_OUT)/$(PROJ_NAME).hex -intel -disable=exec-start-address
	@$(SREC) $(PROJ_OUT)/$(PROJ_NAME).hex -intel -fill 0xFF  0xA0000000 0xA0014000  0xa0038000 0xa0040000 -o $(PROJ_OUT)/$(PROJ_NAME).hex -intel

	@$(HEXVIEW) /s $(PROJ_OUT)/$(PROJ_NAME).hex "/cs9:@0xA0013FBC;0xA0000000-0xA0013FBB" /XI:32 -o $(PROJ_OUT)/$(PROJ_NAME).hex
	 
	@$(RM) -f $(PROJ_OUT)/$(PROJ_NAME)_Pre.hex
	@$(RM) -f CRules.mk INCRules.mk OBJS.mk PrjRules.mk
	
	@$(LD) $(OBJS) -o$(PROJ_OUT)/$(PROJ_NAME).elf:elf -DCBOOT_FACTOR_GEN_MODE=1 -o$(PROJ_OUT)/$(PROJ_NAME)_MiniWiggler_Pre.hex:IHEX:4 --hex-format=s -d$(LINKER_FILE) $(LDFLAGS)  $(PRJLIBPATH) -lmbedtls_EQ
	@$(SREC) $(PROJ_OUT)/$(PROJ_NAME)_MiniWiggler_Pre.hex -intel -crop 0x80000000 0x80014000 -offset 0x20000000 $(PROJ_OUT)/$(PROJ_NAME)_MiniWiggler_Pre.hex -intel -crop 0x80038000 0x80040000 -offset 0x20000000 $(PROJ_OUT)/$(PROJ_NAME)_MiniWiggler_Pre.hex -intel -crop 0xA0000000 0xA0014000 $(PROJ_OUT)/$(PROJ_NAME)_MiniWiggler_Pre.hex -intel -crop 0xa0038000 0xa0040000 -o $(PROJ_OUT)/$(PROJ_NAME)_MiniWiggler.hex -intel -disable=exec-start-address
	@$(SREC) $(PROJ_OUT)/$(PROJ_NAME)_MiniWiggler.hex -intel -fill 0xFF  0xA0000000 0xA0014000 0xa0038000 0xa0040000 -o $(PROJ_OUT)/$(PROJ_NAME)_MiniWiggler.hex -intel
	
	@$(HEXVIEW) /s $(PROJ_OUT)/$(PROJ_NAME)_MiniWiggler.hex "/cs9:@0xA0013FBC;0xA0000000-0xA0013FBB" /XI:32 -o $(PROJ_OUT)/$(PROJ_NAME)_MiniWiggler.hex

	@$(RM) -f $(PROJ_OUT)/$(PROJ_NAME)_MiniWiggler_Pre.hex
	@$(RM) -f CRules.mk INCRules.mk OBJS.mk PrjRules.mk
	
-include CRules.mk

-include $(addprefix ,$(OBJS:.o=.d))

.PHONY: clean
clean:
	@echo -------- Clear Project Start
	@$(RM) -f $(wildcard $(OBJDIR)/*.*) $(wildcard $(PROJ_OUT)/*.*)
	@$(RMDIR) $(OBJDIR)
	@$(RMDIR) $(PROJ_OUT)
	@echo -------- Clear Project Finish

