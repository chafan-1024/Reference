# Variant configuration for AWD project
VARIANT := AWD
PROJ_NAME = ZP_PBL_T1J_AWD
PROJ_OUT := $(PROJ_DIR)/Debug_$(PROJ_NAME)
OBJDIR := $(PROJ_DIR)/Object_$(PROJ_NAME)

# Variant-specific compiler flags
CCFLAGS_VARIANT = -DAWD