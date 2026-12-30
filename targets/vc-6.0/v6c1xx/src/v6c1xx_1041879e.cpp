// 0x1041879e OPEN flags=/O2 size=95
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int f10; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int f44; int f48; int fn_10412005(S1 *); };
extern int g_104d2c58;
extern int g_104d2c64;
int fn_1042dfd0(int, int);
int fn_1042e1cb(int);

char fn_1041879e(S1 *a, S2 *b)
{
    int v0;
    int v1;
    int v2;

    if (a->f0 == 6) {
        b->f44 = a->f10;
        b->f48 = 3;
    } else {
        b->f44 = 0;
        b->f48 = 6;
    }
    v0 = b->fn_10412005(a);
    if (!g_104d2c64) {
        if (g_104d2c58) {
            v1 = fn_1042dfd0(v0, 2);
            v2 = v1;
        } else {
            v2 = v0;
        }
        v2 = v2;
    } else {
        v1 = fn_1042dfd0(v0, 2);
        v2 = v1;
    }
    fn_1042e1cb(v2);
    return 1;
}
