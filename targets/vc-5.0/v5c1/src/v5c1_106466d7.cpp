// 0x106466d7 OPEN flags=/O2 size=163
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S3 *f0; };
struct S2 { int fn_1064d5ba(S3 *); };
struct S3 { S4 *f0; };
struct S4 { int fn_106470d2(void); int fn_10647197(void); };
extern int g_10658f68;
extern int g_1065e4fc;
extern unsigned int g_1065e560;
unsigned char fn_10646ad7(int);

void fn_106466d7(void)
{
    S2 *v6;
    S1 *v0;
    S3 *v1;
    S3 *v2;
    S4 *v3;
    S4 *v5;
    S4 *v7;

    v0 = (S1 *)&g_1065e4fc;
    do {
        if (v1 = v0->f0) {
            (v6 = (S2 *)&g_10658f68)->fn_1064d5ba(v1);
            fn_10646ad7((int)v1 - 8);
            if (!v6->fn_1064d5ba(v2 = (S3 *)((int)v1 + 4))) {
                goto L10646761;
            }
            if (*(char *)((char *)(v3 = v2->f0) - 8) != 4) {
                v7 = v3;
                goto L10646773;
            }
            v3->fn_106470d2();
            if (v6->fn_1064d5ba((S3 *)(v3 + 0x28))) {
                ((S2 *)&g_10658f68)->fn_1064d5ba((S3 *)((v5 = ((S3 *)(v3 + 0x28))->f0) + 8));
                if (((S2 *)&g_10658f68)->fn_1064d5ba((S3 *)(v5 + 4))) {
                    if (*(char *)((char *)(v7 = ((S3 *)(v5 + 4))->f0) - 8) != 4) {
                        goto L10646773;
                    }
                    v7->fn_10647197();
                }
            }
        }
L10646761:
        v0 = (S1 *)((int)v0 + 4);
    } while ((int)v0 < (int)&g_1065e560);
    return;
L10646773:
    v7->fn_106470d2();
    goto L10646761;
}
