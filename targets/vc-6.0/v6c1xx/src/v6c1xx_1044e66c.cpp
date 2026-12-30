// 0x1044e66c OPEN flags=/O2 size=71
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S2 *fn_10403c30(int); };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { int f0; };
extern int g_104d1228;
extern int g_104d1cdc;
extern int g_104d1ce8;
extern int g_104d4700;
char fn_1044e6b3(void);

void fn_1044e66c(void)
{
    int v0;
    S2 *v1;
    int v2;
    S3 *v3;

    if (g_104d1228) {
        if (!fn_1044e6b3()) {
            v0 = g_104d4700;
            if (g_104d1ce8 != v0) {
                v1 = ((S1 *)&g_104d1cdc)->fn_10403c30(v0);
            } else {
                v1 = (S2 *)&g_104d1ce8;
            }
            v2 = v1->f8;
            v3 = (S3 *)(v2 + 0xc);
            v3->f0 = (v3->f0 & 0xffffff) | 0x1000000;
        }
    }
}
