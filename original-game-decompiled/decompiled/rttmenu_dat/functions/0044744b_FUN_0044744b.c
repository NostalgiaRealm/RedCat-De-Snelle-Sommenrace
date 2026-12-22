
/* ==== FUN_0044744b @ 0044744b ==== 
 * signature: undefined4 __cdecl FUN_0044744b(int param_1)
 * body: 0044744b-00447577
 */

undefined4 __cdecl FUN_0044744b(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  
  iVar2 = param_1;
  if (param_1 == 2) {
    puVar3 = &DAT_00483670;
    pcVar6 = DAT_00483670;
  }
  else if (((param_1 == 4) || (param_1 == 8)) || (param_1 == 0xb)) {
    puVar3 = FUN_00447578(param_1);
    pcVar6 = (code *)puVar3[2];
    puVar3 = puVar3 + 2;
  }
  else if (param_1 == 0xf) {
    puVar3 = &DAT_0048367c;
    pcVar6 = DAT_0048367c;
  }
  else if (param_1 == 0x15) {
    puVar3 = &DAT_00483674;
    pcVar6 = DAT_00483674;
  }
  else {
    if (param_1 != 0x16) {
      return 0xffffffff;
    }
    puVar3 = &DAT_00483678;
    pcVar6 = DAT_00483678;
  }
  iVar1 = DAT_0048345c;
  iVar4 = DAT_0046bc4c;
  if (pcVar6 == (code *)0x1) {
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (iVar5 = param_1, param_1 == 4)) {
    DAT_0048345c = 0;
    iVar5 = iVar1;
    if (param_1 == 8) {
      DAT_0046bc4c = 0x8c;
      param_1 = iVar4;
      goto LAB_0044750f;
    }
LAB_0044753b:
    *puVar3 = 0;
    if (iVar2 != 8) {
      (*pcVar6)(iVar2);
      if ((iVar2 != 0xb) && (iVar2 != 4)) {
        return 0;
      }
      goto LAB_0044755e;
    }
  }
  else {
LAB_0044750f:
    if (iVar2 != 8) goto LAB_0044753b;
    if (DAT_0046bc40 < DAT_0046bc44 + DAT_0046bc40) {
      iVar4 = (DAT_0046bc44 + DAT_0046bc40) - DAT_0046bc40;
      puVar3 = (undefined4 *)(DAT_0046bc40 * 0xc + 0x46bbd0);
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  (*pcVar6)(8,DAT_0046bc4c);
LAB_0044755e:
  if (iVar2 == 8) {
    DAT_0046bc4c = param_1;
  }
  DAT_0048345c = iVar5;
  return 0;
}


