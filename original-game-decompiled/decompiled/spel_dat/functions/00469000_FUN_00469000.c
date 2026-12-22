
/* ==== FUN_00469000 @ 00469000 ==== 
 * signature: undefined __cdecl FUN_00469000(uint param_1)
 * body: 00469000-00469154
 */

void __cdecl FUN_00469000(uint param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  
  if (DAT_0050b434 != 0) {
    if ((DAT_0050b434 == 1) &&
       (FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564),
       DAT_0050b428 != (uint *)0x0)) {
      FUN_0048f970((LPVOID)((int)DAT_0050b428 + -4));
    }
    if (DAT_0050b434 != 0) {
      FUN_0048f970(DAT_0050b438);
      DAT_0050b434 = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  if ((int)param_1 < 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY_construction__i_004a65bc);
  }
  puVar1 = operator_new(param_1 * 0x984 + 4);
  if (puVar1 == (uint *)0x0) {
    DAT_0050b428 = (uint *)0x0;
    puVar1 = DAT_0050b428;
  }
  else {
    *puVar1 = param_1;
    puVar1 = puVar1 + 1;
    uVar4 = param_1;
    puVar5 = puVar1;
    if (-1 < (int)(param_1 - 1)) {
      do {
        FUN_00469240((int)puVar5);
        uVar4 = uVar4 - 1;
        puVar5 = puVar5 + 0x261;
      } while (uVar4 != 0);
    }
  }
  DAT_0050b428 = puVar1;
  DAT_0050b42c = param_1;
  DAT_0050b430 = 0;
  DAT_0050b438 = operator_new(param_1);
  FUN_00483530((byte *)s_T_ARRAY___alloc___16_16s___16_16_004a6590);
  DAT_0050b434 = 1;
  iVar2 = 0;
  if (0 < (int)param_1) {
    do {
      iVar3 = iVar2 + 1;
      *(undefined1 *)((int)DAT_0050b438 + iVar2) = 0;
      iVar2 = iVar3;
    } while (iVar3 < (int)param_1);
  }
  FUN_00470cf0(0x98);
  return;
}


