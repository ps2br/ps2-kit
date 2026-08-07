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

#include <dmaKit.h>
#include <gsKit.h>
#include <ps2gl/context.h>

GSGLOBAL *
PS2Kit_InitPS2GL (void)
{
    GSGLOBAL *gs = gsKit_init_global ();
    gsKit_init_screen (gs);

    dmaKit_init (D_CTRL_RELE_OFF, D_CTRL_MFD_OFF, D_CTRL_STS_UNSPEC,
                 D_CTRL_STD_OFF, D_CTRL_RCYC_8, 1 << DMA_CHANNEL_GIF);
    dmaKit_chan_init (DMA_CHANNEL_GIF);

    PS2GL_Init (gs);
    return gs;
}

void
PS2Kit_SwapBuffers (GSGLOBAL *gs)
{
    gsKit_sync_flip (gs);
}

void
PS2Kit_QeueExec (GSGLOBAL *gs)
{
    gsKit_queue_exec (gs);
}

void
PS2Kit_Shutdown (GSGLOBAL *gs)
{
    PS2GL_Shutdown ();
}
