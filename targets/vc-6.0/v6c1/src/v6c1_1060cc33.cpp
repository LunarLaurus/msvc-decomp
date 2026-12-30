// 0x1060cc33 OPEN flags=/O2 size=271
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned short f0; };
struct S2 { S3 *f0; };
struct S3 { int unk0; S4 *f4; };
struct S4 { unsigned short f0; };
extern char g_10652248[];
extern char g_1065224b;
extern S1 *g_1065d490;
S3 *fn_1061b040(int, S1 *, S3 *);

S1 *fn_1060cc33(S1 *p1, S2 *p2)
{
    int v1;
    int v0;
    unsigned short v2 = p2->f0->f4->f0;

    if (v2 & 0x110) {
        if (!(p1->f0 & 0x110) && !(bool)((p1->f0 >> 7) & 1)) {
            if ((bool)((p1->f0 >> 5) & 1)) {
                if (g_10652248[v2 & 0xf] < g_1065224b) {
                    p2->f0 = fn_1061b040(0x64, g_1065d490, p2->f0);
                }
                return p1;
            }
            return (S1 *)(((g_10652248[v2 & 0xf] >= g_1065224b) - 1) & (int)g_1065d490);
        }
        v0 = (bool)((p1->f0 >> 7) & 1) ? g_1065224b : g_10652248[p1->f0 & 0xf];
        v1 = g_10652248[v2 & 0xf];
        return (v0 <= g_1065224b) && (v1 < g_1065224b) ? g_1065d490 : v0 > v1 ? p1 : (char)(v2 >> 8) & 1 ? g_1065d490 : 0;
    }
    if ((bool)((v2 >> 5) & 1) && (bool)(1 & (p1->f0 >> 5)) && (g_10652248[p1->f0 & 0xf] > g_10652248[v2 & 0xf])) {
        return p1;
    }
    return 0;
}
