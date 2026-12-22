
/* ==== FUN_1001416f @ 1001416f ==== 
 * signature: undefined4 __cdecl FUN_1001416f(int param_1)
 * body: 1001416f-1001429b
 */

undefined4 __cdecl FUN_1001416f(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  
  iVar2 = param_1;
  if (param_1 == 2) {
    puVar3 = &DAT_1002f8f0;
    pcVar7 = DAT_1002f8f0;
  }
  else if (((param_1 == 4) || (param_1 == 8)) || (param_1 == 0xb)) {
    puVar4 = FUN_1001429c(param_1);
    pcVar7 = *(code **)(puVar4 + 8);
    puVar3 = (undefined4 *)(puVar4 + 8);
  }
  else if (param_1 == 0xf) {
    puVar3 = &DAT_1002f8fc;
    pcVar7 = DAT_1002f8fc;
  }
  else if (param_1 == 0x15) {
    puVar3 = &DAT_1002f8f4;
    pcVar7 = DAT_1002f8f4;
  }
  else {
    if (param_1 != 0x16) {
      return 0xffffffff;
    }
    puVar3 = &DAT_1002f8f8;
    pcVar7 = DAT_1002f8f8;
  }
  iVar1 = DAT_1002f908;
  iVar5 = DAT_1002ca8c;
  if (pcVar7 == (code *)0x1) {
    return 0;
  }
  if (pcVar7 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (iVar6 = param_1, param_1 == 4)) {
    DAT_1002f908 = 0;
    iVar6 = iVar1;
    if (param_1 == 8) {
      DAT_1002ca8c = 0x8c;
      param_1 = iVar5;
      goto LAB_10014233;
    }
LAB_1001425f:
    *puVar3 = 0;
    if (iVar2 != 8) {
      (*pcVar7)(iVar2);
      if ((iVar2 != 0xb) && (iVar2 != 4)) {
        return 0;
      }
      goto LAB_10014282;
    }
  }
  else {
LAB_10014233:
    if (iVar2 != 8) goto LAB_1001425f;
    if (DAT_1002ca80 < DAT_1002ca84 + DAT_1002ca80) {
      iVar5 = (DAT_1002ca84 + DAT_1002ca80) - DAT_1002ca80;
      puVar3 = (undefined4 *)(DAT_1002ca80 * 0xc + 0x1002ca10);
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 3;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  (*pcVar7)(8,DAT_1002ca8c);
LAB_10014282:
  if (iVar2 == 8) {
    DAT_1002ca8c = param_1;
  }
  DAT_1002f908 = iVar6;
  return 0;
}


