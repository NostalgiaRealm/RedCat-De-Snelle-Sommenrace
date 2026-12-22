
/* ==== FUN_00412452 @ 00412452 ==== 
 * signature: undefined __stdcall FUN_00412452(void)
 * body: 00412452-004124d2
 */

void FUN_00412452(void)

{
  uint uVar1;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  int in_stack_00000010;
  int in_stack_00000014;
  
  do {
    uVar1 = FUN_0048fc95();
    uVar1 = uVar1 & 0x80000003;
    if ((int)uVar1 < 0) {
      uVar1 = (uVar1 - 1 | 0xfffffffc) + 1;
    }
    switch(uVar1) {
    case 0:
      if (0 < in_stack_00000010) {
        unaff_ESI = unaff_ESI + 1;
        FUN_00412310(0,in_stack_00000010);
        in_stack_00000010 = in_stack_00000010 + -1;
      }
      break;
    case 1:
      if (0 < unaff_EBX) {
        unaff_ESI = unaff_ESI + 1;
        FUN_00412310(1,unaff_EBX);
        unaff_EBX = unaff_EBX + -1;
      }
      break;
    case 2:
      if (0 < unaff_EBP) {
        unaff_ESI = unaff_ESI + 1;
        FUN_00412310(2,unaff_EBP);
        unaff_EBP = unaff_EBP + -1;
      }
      break;
    case 3:
      if (0 < unaff_EDI) {
        unaff_ESI = unaff_ESI + 1;
        FUN_00412310(3,unaff_EDI);
        unaff_EDI = unaff_EDI + -1;
      }
    }
  } while (unaff_ESI < in_stack_00000014);
  return;
}


