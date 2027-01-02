// 0x107548b1 OPEN flags=/O2 /Gr /Ow size=113
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// new_ehinfo in the debug symbols of a later release of this program.
struct INFO { int unk0; INFO *f4; int unk8[2]; unsigned kind : 8; unsigned f10_8 : 1; unsigned f10_9 : 1; unsigned unk10 : 22; int unk14[4]; int f24; int f28; int unk2c[6]; };
extern INFO *g_1079bd00;
INFO *fn_10701011(int, int);
void fn_10756f24(int *, int *);

INFO *fn_107548b1(int kind, int cleanup, int last)
{
    INFO *info = fn_10701011(1, sizeof(INFO));

    info->f4 = g_1079bd00;
    g_1079bd00 = info;
    info->kind = kind;
    info->f10_8 = cleanup;
    if (cleanup)
        fn_10756f24(&info->f24, &info->f28);
    info->f10_9 = last;
    return info;
}
