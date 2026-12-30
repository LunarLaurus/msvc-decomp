// 0x10643a0f OPEN flags=/O2 size=171
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S3 *f0; };
struct S2 { char fn_1064bb18(S3 *); };
struct S3 { S4 *f0; };
struct S4 { int fn_10644522(void); int fn_106445ed(void); };
extern int g_1065d500;
extern int g_1065d56c;
extern int g_1066d9cc;
int fn_10643e93(int);

void fn_10643a0f(void)
{
    S2 *v2;
    S3 *v1;
    S4 *v3;
    S4 *v5;
    S4 *v8;
    S1 *v0 = (S1 *)&g_1065d500;

    do {
        if (v1 = v0->f0) {
            (v2 = (S2 *)&g_1066d9cc)->fn_1064bb18(v1);
            fn_10643e93((int)v1 - 8);
            if (!v2->fn_1064bb18((S3 *)(4 + (int)v1))) {
                goto L10643aa1;
            }
            if ((*(char *)((char *)(v3 = ((S3 *)(4 + (int)v1))->f0) - 8) & 0x1f) != 4) {
                v8 = v3;
                goto L10643ab3;
            }
            v3->fn_10644522();
            if (v2->fn_1064bb18((S3 *)(v3 + 0x2c))) {
                ((S2 *)&g_1066d9cc)->fn_1064bb18((S3 *)((int)(v5 = ((S3 *)(v3 + 0x2c))->f0) + 8));
                if (!((S2 *)&g_1066d9cc)->fn_1064bb18((S3 *)(v5 + 4))) {
                    goto L10643aa1;
                }
                if ((*(char *)((char *)(v8 = ((S3 *)(v5 + 4))->f0) - 8) & 0x1f) != 4) {
                    goto L10643ab3;
                }
                v8->fn_106445ed();
            }
        }
L10643aa1:
        v0 = (S1 *)((int)v0 + 4);
    } while ((int)v0 < (int)&g_1065d56c);
    return;
L10643ab3:
    v8->fn_10644522();
    goto L10643aa1;
}
