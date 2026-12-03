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

#include "ps2Kit.h"

#include <ps2gl/context.h>
#include <ps2gl/render.h>

PS2GL_Renderer *
PS2Kit_InitPS2GL (void)
{
    /** gsKit, the screen and the GIF DMA channel are set up by the renderer */
    PS2GL_Renderer *renderer = PS2GL_InitGSKitRenderer ();
    if (!renderer)
        return NULL;

    PS2GL_Init (renderer);
    return renderer;
}

void
PS2Kit_SwapBuffers (PS2GL_Renderer *renderer)
{
    renderer->SwapBuffers (renderer);
}

void
PS2Kit_Shutdown (void)
{
    PS2GL_Shutdown ();
}
