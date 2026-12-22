
/* ==== FUN_00408c80 @ 00408c80 ==== 
 * signature: undefined __cdecl FUN_00408c80(int param_1)
 * body: 00408c80-00408d76
 */

void __cdecl FUN_00408c80(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = (&DAT_004cad70)[param_1 * 9] * 0xc4;
  iVar4 = iVar6 + DAT_00509728;
  if (*(int *)(iVar6 + 0x44 + DAT_00509728) == 1) {
    (&DAT_004cad74)[param_1 * 9] = 3;
    *(undefined4 *)(&DAT_004cad8c + param_1 * 0x24) = 0x40000000;
    *(undefined4 *)(iVar4 + 0x40) = 0;
    return;
  }
  if (*(int *)(iVar4 + 0x1c) != (&DAT_004cad78)[param_1 * 9]) {
    (&DAT_004cad78)[param_1 * 9] = *(int *)(iVar4 + 0x1c);
    uVar2 = FUN_0048fc95();
    if ((0x32 < (int)uVar2 % 100) && (uVar3 = FUN_00408b80(param_1), (char)uVar3 == '\x01')) {
      return;
    }
    iVar1 = DAT_0050b428;
    iVar5 = 0;
    iVar4 = iVar6 + DAT_00509728;
    do {
      if (*(int *)(iVar1 + 0xec + (iVar5 + *(int *)(iVar4 + 0x1c) * 0x261) * 4) == 0x2c) {
        (&DAT_004cad74)[param_1 * 9] = 2;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 2);
  }
  if (((*(int *)(*(int *)(iVar4 + 0x24) * 0x50 + 4 + DAT_0050b3e0) == 10) && (DAT_004b4d4c == 0)) &&
     ((*(uint *)(&DAT_004cad7c + param_1 * 0x24) & 0x800) == 0)) {
    (&DAT_004cad74)[param_1 * 9] = 1;
  }
  return;
}


