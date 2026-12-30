// 0x1041c096 OPEN flags=/O2 size=129
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { char f0; char f1; char f2; char unk3; S4 *f4; int f8; int fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; short unk4c; char f4e; int fn_10411f7e(void); int fn_10498b0f(int); };
struct S2 { int fn_10406c22(void); };
struct S3 { int unk0; int f4; };
struct S4 { int unk0; int f4; };
extern S1 *g_104e45f0;
extern int g_104e45f4;
int fn_1041879e(S3 *, S1 *);

int fn_1041c096(S3 *a, S4 *b)
{
    S1 *v0;
    int v1;
    S1 *v2;

    if (a) {
        if (b) {
            v0 = g_104e45f0;
            g_104e45f0 = (S1 *)((char *)g_104e45f0 + 0x50);
            if ((unsigned int)((int)v0 + 0x50) > (unsigned int)g_104e45f4) {
                ((S2 *)&g_104e45f0)->fn_10406c22();
            }
            if (v0) {
                v1 = a->f4;
                v0->f0 = 0x74;
                v0->f1 = 1;
                v0->f2 = 0;
                v0->f4 = b;
                v0->f8 = b->f4;
                v0->fc = v1;
                v0->fn_10411f7e();
                v2 = v0;
            } else {
                v2 = 0;
            }
            if ((v2->f4e & 1)) {
                return fn_1041879e(a, v2) & 0xff;
            }
            v2->fn_10498b0f(1);
            return 0;
        } else {
            return 0;
        }
    } else {
        return 0;
    }
}
