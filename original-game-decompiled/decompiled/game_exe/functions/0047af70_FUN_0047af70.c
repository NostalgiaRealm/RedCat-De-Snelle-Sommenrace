
/* ==== FUN_0047af70 @ 0047af70 ==== 
 * signature: undefined4 __cdecl FUN_0047af70(int param_1)
 * body: 0047af70-0047afed;0047aff1-0047b0b2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0047afee-0047aff0
 */

undefined4 __cdecl FUN_0047af70(int param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar2 = param_1;
  switch(param_1) {
  case 2:
    puVar7 = &DAT_00516148;
    pcVar5 = DAT_00516148;
    break;
  default:
    return 0xffffffff;
  case 4:
  case 8:
  case 0xb:
    puVar3 = FUN_0047b0f0(param_1);
    puVar7 = (undefined4 *)(puVar3 + 8);
    pcVar5 = (code *)*puVar7;
    break;
  case 0xf:
    puVar7 = &DAT_00516154;
    pcVar5 = DAT_00516154;
    break;
  case 0x15:
    puVar7 = &DAT_0051614c;
    pcVar5 = DAT_0051614c;
    break;
  case 0x16:
    puVar7 = &DAT_00516150;
    pcVar5 = DAT_00516150;
  }
  iVar1 = DAT_00515ca8;
  iVar4 = DAT_0049f814;
  if (pcVar5 == (code *)0x1) {
    return 0;
  }
  if (pcVar5 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (iVar6 = param_1, param_1 == 4)) {
    DAT_00515ca8 = 0;
    iVar6 = iVar1;
    if (param_1 == 8) {
      DAT_0049f814 = 0x8c;
      param_1 = iVar4;
      goto LAB_0047b02f;
    }
  }
  else {
LAB_0047b02f:
    if (iVar2 == 8) {
      if (DAT_0049f808 < DAT_0049f80c + DAT_0049f808) {
        iVar4 = (DAT_0049f80c + DAT_0049f808) - DAT_0049f808;
        puVar7 = (undefined4 *)(DAT_0049f808 * 0xc + 0x49f798);
        do {
          *puVar7 = 0;
          puVar7 = puVar7 + 3;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      goto LAB_0047b066;
    }
  }
  *puVar7 = 0;
LAB_0047b066:
  if (iVar2 == 8) {
    (*pcVar5)(8,DAT_0049f814);
  }
  else {
    (*pcVar5)(iVar2);
    if ((iVar2 != 0xb) && (iVar2 != 4)) {
      return 0;
    }
  }
  if (iVar2 == 8) {
    DAT_0049f814 = param_1;
  }
  DAT_00515ca8 = iVar6;
  return 0;
}


