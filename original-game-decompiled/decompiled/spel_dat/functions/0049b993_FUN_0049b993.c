
/* ==== FUN_0049b993 @ 0049b993 ==== 
 * signature: undefined4 __cdecl FUN_0049b993(int param_1)
 * body: 0049b993-0049babf
 */

undefined4 __cdecl FUN_0049b993(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  
  iVar2 = param_1;
  if (param_1 == 2) {
    puVar3 = &DAT_00540e04;
    pcVar6 = DAT_00540e04;
  }
  else if (((param_1 == 4) || (param_1 == 8)) || (param_1 == 0xb)) {
    puVar3 = FUN_0049bac0(param_1);
    pcVar6 = (code *)puVar3[2];
    puVar3 = puVar3 + 2;
  }
  else if (param_1 == 0xf) {
    puVar3 = &DAT_00540e10;
    pcVar6 = DAT_00540e10;
  }
  else if (param_1 == 0x15) {
    puVar3 = &DAT_00540e08;
    pcVar6 = DAT_00540e08;
  }
  else {
    if (param_1 != 0x16) {
      return 0xffffffff;
    }
    puVar3 = &DAT_00540e0c;
    pcVar6 = DAT_00540e0c;
  }
  iVar1 = DAT_00540bf0;
  iVar4 = DAT_004c93d4;
  if (pcVar6 == (code *)0x1) {
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (iVar5 = param_1, param_1 == 4)) {
    DAT_00540bf0 = 0;
    iVar5 = iVar1;
    if (param_1 == 8) {
      DAT_004c93d4 = 0x8c;
      param_1 = iVar4;
      goto LAB_0049ba57;
    }
LAB_0049ba83:
    *puVar3 = 0;
    if (iVar2 != 8) {
      (*pcVar6)(iVar2);
      if ((iVar2 != 0xb) && (iVar2 != 4)) {
        return 0;
      }
      goto LAB_0049baa6;
    }
  }
  else {
LAB_0049ba57:
    if (iVar2 != 8) goto LAB_0049ba83;
    if (DAT_004c93c8 < DAT_004c93cc + DAT_004c93c8) {
      iVar4 = (DAT_004c93cc + DAT_004c93c8) - DAT_004c93c8;
      puVar3 = (undefined4 *)(DAT_004c93c8 * 0xc + 0x4c9358);
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  (*pcVar6)(8,DAT_004c93d4);
LAB_0049baa6:
  if (iVar2 == 8) {
    DAT_004c93d4 = param_1;
  }
  DAT_00540bf0 = iVar5;
  return 0;
}


