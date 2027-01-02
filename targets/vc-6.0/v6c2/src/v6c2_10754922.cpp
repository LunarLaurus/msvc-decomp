// 0x10754922 OPEN flags=/O2 /Gr /Ow size=80
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// ehstate_push in the debug symbols of a later release of this program.
struct INFO { INFO *next; int unk4; INFO *f8; int unkc[2]; int f14; int f18; };
extern int g_1079bd94;

__inline int NextState()
{
    return g_1079bd94++;
}

extern INFO *g_1079bd88;
extern INFO *g_1079bd04[];

void fn_10754922(INFO *info)
{
    INFO **bucket;

    info->f14 = NextState();
    info->f18 = g_1079bd88 ? g_1079bd88->f14 : -1;
    bucket = &g_1079bd04[info->f14 % 32];
    info->next = *bucket;
    info->f8 = g_1079bd88;
    *bucket = info;
    g_1079bd88 = info;
}
