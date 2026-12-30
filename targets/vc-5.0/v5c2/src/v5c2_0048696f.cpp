// 0x0048696f MATCH flags=/O2 /Gr /Ow size=27
typedef struct S1 S1;
struct S1 { unsigned char f0; unsigned char f1; };

void fn_0048696f(S1 *p1)
{
    char v1;

    if (v1 = p1->f0) {
        do {
            if (v1 >= 0x61) {
                if (v1 > 0x7a) {
                    goto L00486981;
                }
                p1->f0 = v1 - 0x20;
            }
L00486981:
            v1 = (p1 = (S1 *)((int)p1 + 1))->f0;
        } while (v1 != 0);
    }
}
