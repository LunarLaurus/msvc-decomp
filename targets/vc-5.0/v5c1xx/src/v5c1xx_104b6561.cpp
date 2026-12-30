// 0x104b6561 OPEN flags=/O2 size=173
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { char f0; };
struct S2 { unsigned char f0; };
struct S3 { S2 *f0; int f4; };
extern S3 *g_104c080c;
extern S1 *g_104c0980;
extern int g_104c0ab0;
extern int g_104c9018;
extern unsigned char g_104cc008[];
extern int g_104dad28;
int fn_1040e296(void);
int fn_1040ef91(void);
extern "C" __declspec(dllimport) int _flsbuf(int, S3 *);
extern "C" __declspec(dllimport) int fwrite(int, int, int, S3 *);

void fn_104b6561(void)
{
    char v1;

    if (g_104c0ab0 != 0) {
        fwrite((int)&g_104dad28, 2, 1, g_104c080c);
L104b6592:
        v1 = g_104c0980->f0;
        g_104c0980++;
        switch (*(g_104cc008 + (v1 & 0xff))) {
        default:
            goto L104b65c1;
        case 1:
            if (v1 == 0xd) {
                goto L104b6592;
            }
            goto L104b65c1;
        case 0:
            fn_1040ef91();
            goto L104b6592;
        case 5:
            g_104c0980--;
            return;
        }
L104b65c1:
        if (--g_104c080c->f4 < 0) {
            _flsbuf(v1 & 0xff, g_104c080c);
        } else {
            g_104c080c->f0->f0 = v1;
            g_104c080c->f0++;
        }
        goto L104b6592;
    }
    fn_1040e296();
}
