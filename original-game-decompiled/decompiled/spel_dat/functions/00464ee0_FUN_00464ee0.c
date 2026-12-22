
/* ==== FUN_00464ee0 @ 00464ee0 ==== 
 * signature: undefined __cdecl FUN_00464ee0(uint param_1)
 * body: 00464ee0-00465024
 */

void __cdecl FUN_00464ee0(uint param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  
  if (DAT_00509734 != 0) {
    if ((DAT_00509734 == 1) &&
       (FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564),
       DAT_00509728 != (uint *)0x0)) {
      FUN_0048f970((LPVOID)((int)DAT_00509728 + -4));
    }
    if (DAT_00509734 != 0) {
      FUN_0048f970(DAT_00509738);
      DAT_00509734 = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  if ((int)param_1 < 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY_construction__i_004a65bc);
  }
  puVar1 = operator_new(param_1 * 0xc4 + 4);
  if (puVar1 == (uint *)0x0) {
    DAT_00509728 = (uint *)0x0;
    puVar1 = DAT_00509728;
  }
  else {
    *puVar1 = param_1;
    puVar1 = puVar1 + 1;
    uVar4 = param_1;
    puVar5 = puVar1;
    if (-1 < (int)(param_1 - 1)) {
      do {
        FUN_00465430(puVar5);
        uVar4 = uVar4 - 1;
        puVar5 = puVar5 + 0x31;
      } while (uVar4 != 0);
    }
  }
  DAT_00509728 = puVar1;
  DAT_0050972c = param_1;
  DAT_00509730 = 0;
  DAT_00509738 = operator_new(param_1);
  FUN_00483530((byte *)s_T_ARRAY___alloc___16_16s___16_16_004a6590);
  DAT_00509734 = 1;
  iVar2 = 0;
  if (0 < (int)param_1) {
    do {
      iVar3 = iVar2 + 1;
      *(undefined1 *)((int)DAT_00509738 + iVar2) = 0;
      iVar2 = iVar3;
    } while (iVar3 < (int)param_1);
  }
  return;
}


