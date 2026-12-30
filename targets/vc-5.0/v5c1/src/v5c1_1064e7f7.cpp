// 0x1064e7f7 OPEN flags=/O2 size=173
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned char f0; };
struct S2 { char f0; };
struct S3 { S2 *f0; int f4; };
extern S3 *g_10654dbc;
extern S1 *g_10654f30;
extern int g_1065505c;
extern int g_1065d01c;
extern unsigned char g_1065e008[];
extern int g_106646d4;
int fn_10604475(void);
unsigned char fn_106059d0(void);
extern "C" __declspec(dllimport) int _flsbuf(int, S3 *);
extern "C" __declspec(dllimport) int fwrite(int, int, int, S3 *);

void fn_1064e7f7(void)
{
    char v0;

    if (g_1065505c != 0) {
        fwrite((int)&g_106646d4, 2, 1, g_10654dbc);
L1064e828:
        v0 = g_10654f30->f0;
        g_10654f30++;
        switch (g_1065e008[v0 & 0xff]) {
        default:
            goto L1064e857;
        case 1:
            if (v0 != 0xd) {
                goto L1064e857;
            }
            goto L1064e828;
        case 0:
            fn_106059d0();
            goto L1064e828;
        case 5:
            g_10654f30--;
            return;
        }
L1064e857:
        if (--g_10654dbc->f4 < 0) {
            _flsbuf(v0 & 0xff, g_10654dbc);
        } else {
            g_10654dbc->f0->f0 = v0;
            g_10654dbc->f0++;
        }
        goto L1064e828;
    }
    fn_10604475();
}
