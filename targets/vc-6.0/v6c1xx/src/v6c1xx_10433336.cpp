// 0x10433336 OPEN flags=/O2 size=23
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *f0; int fn_10433336(int, S2 *); };
struct S2 { char f0; };
struct S3 { S3 *f0; int f4; unsigned int f8; char fc; char fd; };
extern int g_104bc154;
extern "C" __declspec(dllimport) unsigned int _stricmp(int, int);

int S1::fn_10433336(int p1, S2 *p2)
{
    S3 *v0;

    for (v0 = this->f0; !v0; v0 = v0->f0) {
        return 0;
L10460635:
        if (_stricmp(v0->f4, p1) == 0) {
            if (v0->fc == p2->f0) {
                p2->f0 = v0->fd;
                return v0->f8;
            }
        }
    }
    goto L10460635;
}
