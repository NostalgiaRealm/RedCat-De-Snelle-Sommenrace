
/* ==== FUN_0040b860 @ 0040b860 ==== 
 * signature: undefined __cdecl FUN_0040b860(int param_1)
 * body: 0040b860-0040ba03
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040b860(int param_1)

{
  float fVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = DAT_004de6c8;
  iVar5 = param_1 * 0x24;
  iVar4 = (&DAT_004a1148)[param_1 * 9] * 0xb0;
  if (*(int *)(DAT_004de6c8 + 0x3c + iVar4) == 1) {
    *(undefined4 *)(&DAT_004a114c + iVar5) = 3;
    *(undefined4 *)(&DAT_004a1164 + iVar5) = 0x40000000;
    *(undefined4 *)(iVar6 + 0x38 + iVar4) = 0;
    return;
  }
  iVar6 = *(int *)(DAT_004de6c8 + 0x18 + iVar4);
  if (iVar6 != *(int *)(&DAT_004a1150 + iVar5)) {
    *(int *)(&DAT_004a1150 + iVar5) = iVar6;
    uVar2 = FUN_0046cd00();
    if ((0x32 < (int)uVar2 % 100) && (uVar3 = FUN_0040b760(param_1), (char)uVar3 == '\x01')) {
      return;
    }
    iVar6 = 0;
    do {
      switch(*(undefined4 *)
              (DAT_004e03c8 + 0xec + (iVar6 + *(int *)(DAT_004de6c8 + 0x18 + iVar4) * 0x61) * 4)) {
      case 4:
        uVar2 = FUN_0046cd00();
        fVar1 = (float)((int)uVar2 % 5) + DAT_004a1134;
        break;
      case 5:
        uVar2 = FUN_0046cd00();
        fVar1 = (float)((int)uVar2 % 10) + _DAT_004a1138;
        break;
      case 6:
        uVar2 = FUN_0046cd00();
        fVar1 = (float)((int)uVar2 % 0xf) + _DAT_004a113c;
        break;
      default:
        goto switchD_0040b924_caseD_7;
      case 8:
        uVar2 = FUN_0046cd00();
        fVar1 = (float)((int)uVar2 % 5) + _DAT_004a1140;
        break;
      case 10:
        if (DAT_0048ea8c == 0) {
          *(undefined4 *)(&DAT_004a114c + iVar5) = 1;
        }
        goto switchD_0040b924_caseD_7;
      case 0x2c:
        *(undefined4 *)(&DAT_004a114c + iVar5) = 2;
        goto switchD_0040b924_caseD_7;
      }
      *(float *)(&DAT_004a1168 + iVar5) = fVar1;
switchD_0040b924_caseD_7:
      iVar6 = iVar6 + 1;
    } while (iVar6 < 2);
  }
  if ((*(int *)(*(int *)(DAT_004de6c8 + 0x20 + iVar4) * 0x50 + 4 + DAT_004e0410) == 10) &&
     (DAT_0048ea8c == 0)) {
    *(undefined4 *)(&DAT_004a114c + iVar5) = 1;
  }
  return;
}


