
/* ==== FUN_004155f9 @ 004155f9 ==== 
 * signature: undefined4 __fastcall FUN_004155f9(int param_1)
 * body: 004155f9-004155fb
 */

undefined4 __fastcall FUN_004155f9(int param_1)

{
  int in_EAX;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  char unaff_BH;
  int unaff_ESI;
  int unaff_retaddr;
  
  (&stack0x00000041)[unaff_retaddr * 2] =
       (&stack0x00000041)[unaff_retaddr * 2] + (char)((uint)in_EAX >> 8);
  *(char *)(unaff_ESI + 0x54) = *(char *)(unaff_ESI + 0x54) + (char)((uint)(param_1 + 1) >> 8);
  *(char *)(unaff_ESI + -0x7dffbeac) = *(char *)(unaff_ESI + -0x7dffbeac) + (char)unaff_retaddr;
  *(char *)(in_EAX + 0x54) = *(char *)(in_EAX + 0x54) + unaff_BH;
  (&stack0x9090003d)[unaff_retaddr * 2] =
       (&stack0x9090003d)[unaff_retaddr * 2] + (char)param_1 + '\x04';
  uVar1 = 0;
  if (DAT_004dd324 < 7) {
    piVar2 = &DAT_004aa500 + DAT_004dd324;
    iVar3 = DAT_004dd324;
    while (*piVar2 != 0) {
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + 1;
      if (0x4aa51b < (int)piVar2) {
        return uVar1;
      }
    }
    (&DAT_0048bc30)[(int)&stack0x00000004 * 0x16] = iVar3;
    uVar1 = 1;
    (&DAT_004aa500)[iVar3] = 1;
  }
  return uVar1;
}


