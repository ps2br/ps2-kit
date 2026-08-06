#include <ps2Kit.h>

#include <libgs.h>
#include <string.h>
#include <tamtypes.h>

void
PS2Kit_InitGSContext (PS2Kit_GSContext *ctx)
{
    memset (ctx, 0, sizeof *ctx);
    ctx->Width = 640;
    ctx->Height = 448;

    u32 framebuf_vran_addr = 0;
    GsResetGraph (GS_INIT_RESET, GS_INTERLACED, GS_MODE_NTSC, GS_FFMD_FIELD);
}
