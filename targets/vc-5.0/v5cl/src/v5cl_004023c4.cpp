// 0x004023c4 MATCH flags=/O1 /MD size=55
struct Option { int unk0[4]; char *value; };
struct Pass { char *a; char *b; int unk8; char letter; int flags; int unk14[4]; };

extern "C" Pass g_004090a8[5];
extern "C" char *fn_004054c5(const char *);

extern "C" void fn_004023c4(Option *o)
{
    char letter = *o->value;
    int i;

    for (i = 0; i < 5; i++)
        if (letter == '.' || g_004090a8[i].letter == letter)
            g_004090a8[i].a = fn_004054c5(o->value + 1);
}
