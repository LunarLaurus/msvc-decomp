// 0x10611b42 OPEN flags=/O2 size=71
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S2 *fn_10602bae(int); };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { int f0; };
extern int g_1065d220;
extern int g_1065db2c;
extern int g_1065db38;
extern int g_1065ff44;
char fn_10611b89(void);

void fn_10611b42(void)
{
    int v0;
    S2 *v1;
    int v2;
    S3 *v3;

    if (g_1065d220) {
        if (!fn_10611b89()) {
            v0 = g_1065ff44;
            if (g_1065db38 != v0) {
                v1 = ((S1 *)&g_1065db2c)->fn_10602bae(v0);
            } else {
                v1 = (S2 *)&g_1065db38;
            }
            v2 = v1->f8;
            v3 = (S3 *)(v2 + 0xc);
            v3->f0 = (v3->f0 & 0xffffff) | 0x1000000;
        }
    }
}
