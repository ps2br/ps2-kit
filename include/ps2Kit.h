/*
 * SPDX-License-Identifier: GPL-3.0-or-later
 *
 * Copyright (C) 2026 ps2br.
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program. If not, see <https://www.gnu.org/licenses/>.
 */

#ifndef ps2Kit_h
#define ps2Kit_h

#include <ps2gl/render.h>

/**
 * Creates the gsKit renderer and initializes the PS2GL state with it.
 * Returns NULL on failure. Must be paired with PS2Kit_Shutdown.
 */
extern PS2GL_Renderer *PS2Kit_InitPS2GL (void);

/** Executes the queued drawing and flips the buffers on the next vsync */
extern void PS2Kit_SwapBuffers (PS2GL_Renderer *);

/** Releases PS2GL resources and the renderer created by PS2Kit_InitPS2GL */
extern void PS2Kit_Shutdown (void);

#endif
