// 0x004059c4 MATCH flags=/O1 /MD size=158
struct Suffix { char *text; int keep; };
struct Name { Name *next; char *text; };
struct State { int unk0[4]; Name *names; int unk14; int unk18; char *base; char *temp; };

extern "C" int g_0040b6e8;
extern "C" State *g_0040b020;
extern "C" Suffix g_00407510[];
extern "C" void fn_00405a62(int);

extern "C" void fn_004059c4(int partial)
{
    char *base;
    Name *p;
    int i;

    if (!g_0040b6e8 && g_0040b020->temp) {
        base = g_0040b020->base;
        for (i = 0; g_00407510[i].text; i++) {
            if (partial) {
                if (!g_00407510[i].keep)
                    continue;
                fn_00405a62(i);
            } else if (g_00407510[i].keep) {
                if (base) {
                    if (g_0040b020->names) {
                        for (p = g_0040b020->names; p; p = p->next) {
                            g_0040b020->base = p->text;
                            fn_00405a62(i);
                        }
                    } else {
                        g_0040b020->base = base;
                        fn_00405a62(i);
                    }
                }
            } else {
                g_0040b020->base = 0;
                fn_00405a62(i);
            }
        }
        g_0040b020->base = base;
    }
}
