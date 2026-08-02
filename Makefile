PS2SDK ?= $(PS2SDK)
INSTALL_DIR ?= $(PS2SDK)/ports

install:
	chmod +x ./playstation.sh && ./playstation.sh
	install -d $(INSTALL_DIR)/lib/cmake/ps2Kit
	install -m 644 cmake/ps2.toolchain.cmake $(INSTALL_DIR)/lib/cmake/ps2Kit/
