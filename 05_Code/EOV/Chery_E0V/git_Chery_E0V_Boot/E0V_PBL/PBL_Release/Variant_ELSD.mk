# Variant configuration for ELSD project
VARIANT := ELSD
PROJ_NAME = ZP_PBL_T1J_ELSD
PROJ_OUT := $(PROJ_DIR)/Debug_$(PROJ_NAME)
OBJDIR := $(PROJ_DIR)/Object_$(PROJ_NAME)

# Variant-specific compiler flags
CCFLAGS_VARIANT = -DELSD