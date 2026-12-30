// 0x10626039 OPEN flags=/O2 size=90
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *f0; };
struct S2 { unsigned char f0; };
struct S3 { S1 *fn_106087aa(int); };
extern S3 *g_1065e4f4;
int fn_1060865b(int, int, int);
int fn_10614f69(S2 *, int);
int fn_10617836(int);
int fn_106460be(int, int);

int fn_10626039(int p1)
{
    int v0;
    S1 *v1;
    S2 *v2;

    if ((v0 = fn_10617836(p1)) == -1) {
        return fn_1060865b(1, 0xa3, p1);
    }
    v2 = (v1 = g_1065e4f4->fn_106087aa(p1)) ? v1->f0 : 0;
    if (!v2) {
        return fn_1060865b(1, 0xa4, p1);
    }
    if (v2->f0 != 7) {
        if (v2->f0 == 8) {
            return fn_10614f69(v2, v0);
        }
        if (v2->f0 != 6) {
            return fn_106460be(0xaa, p1);
        }
    }
    return fn_10614f69(v2, v0);
}
