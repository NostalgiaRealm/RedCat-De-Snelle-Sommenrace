
/* ==== FUN_00426e34 @ 00426e34 ==== 
 * signature: undefined4 __cdecl FUN_00426e34(int param_1)
 * body: 00426e34-00426f60
 */

undefined4 __cdecl FUN_00426e34(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  
  iVar2 = param_1;
  if (param_1 == 2) {
    puVar3 = &DAT_0043e56c;
    pcVar6 = DAT_0043e56c;
  }
  else if (((param_1 == 4) || (param_1 == 8)) || (param_1 == 0xb)) {
    puVar3 = FUN_00426f61(param_1);
    pcVar6 = (code *)puVar3[2];
    puVar3 = puVar3 + 2;
  }
  else if (param_1 == 0xf) {
    puVar3 = &DAT_0043e578;
    pcVar6 = DAT_0043e578;
  }
  else if (param_1 == 0x15) {
    puVar3 = &DAT_0043e570;
    pcVar6 = DAT_0043e570;
  }
  else {
    if (param_1 != 0x16) {
      return 0xffffffff;
    }
    puVar3 = &DAT_0043e574;
    pcVar6 = DAT_0043e574;
  }
  iVar1 = DAT_0043e2f8;
  iVar4 = DAT_00437184;
  if (pcVar6 == (code *)0x1) {
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (iVar5 = param_1, param_1 == 4)) {
    DAT_0043e2f8 = 0;
    iVar5 = iVar1;
    if (param_1 == 8) {
      DAT_00437184 = 0x8c;
      param_1 = iVar4;
      goto LAB_00426ef8;
    }
LAB_00426f24:
    *puVar3 = 0;
    if (iVar2 != 8) {
      (*pcVar6)(iVar2);
      if ((iVar2 != 0xb) && (iVar2 != 4)) {
        return 0;
      }
      goto LAB_00426f47;
    }
  }
  else {
LAB_00426ef8:
    if (iVar2 != 8) goto LAB_00426f24;
    if (DAT_00437178 < DAT_0043717c + DAT_00437178) {
      iVar4 = (DAT_0043717c + DAT_00437178) - DAT_00437178;
      puVar3 = (undefined4 *)(DAT_00437178 * 0xc + 0x437108);
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  (*pcVar6)(8,DAT_00437184);
LAB_00426f47:
  if (iVar2 == 8) {
    DAT_00437184 = param_1;
  }
  DAT_0043e2f8 = iVar5;
  return 0;
}


