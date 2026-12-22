
/* ==== FUN_00470cf0 @ 00470cf0 ==== 
 * signature: undefined __cdecl FUN_00470cf0(uint param_1)
 * body: 00470cf0-00470e5e
 */

void __cdecl FUN_00470cf0(uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uStack00000008;
  
  if (DAT_0053045c != 0) {
    if ((DAT_0053045c == 1) &&
       (FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564),
       DAT_00530450 != (uint *)0x0)) {
      FUN_0048f970((LPVOID)((int)DAT_00530450 + -4));
    }
    if (DAT_0053045c != 0) {
      FUN_0048f970(DAT_00530460);
      DAT_0053045c = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  if ((int)param_1 < 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY_construction__i_004a65bc);
  }
  puVar1 = operator_new(param_1 * 0x8c + 4);
  if (puVar1 == (uint *)0x0) {
    DAT_00530450 = (uint *)0x0;
    puVar1 = DAT_00530450;
  }
  else {
    *puVar1 = param_1;
    puVar1 = puVar1 + 1;
    if (-1 < (int)(param_1 - 1)) {
      uStack00000008 = param_1;
      puVar5 = puVar1;
      do {
        FUN_00402820(puVar5,0x20,4,FUN_00421bc0);
        puVar2 = puVar5 + 4;
        iVar4 = 4;
        do {
          puVar2[1] = 0;
          *puVar2 = 0xffffff;
          puVar2 = puVar2 + 8;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        puVar5 = puVar5 + 0x23;
        uStack00000008 = uStack00000008 - 1;
      } while (uStack00000008 != 0);
    }
  }
  DAT_00530450 = puVar1;
  DAT_00530454 = param_1;
  DAT_00530458 = 0;
  DAT_00530460 = operator_new(param_1);
  FUN_00483530((byte *)s_T_ARRAY___alloc___16_16s___16_16_004a6590);
  DAT_0053045c = 1;
  iVar4 = 0;
  if (0 < (int)param_1) {
    do {
      iVar3 = iVar4 + 1;
      *(undefined1 *)((int)DAT_00530460 + iVar4) = 0;
      iVar4 = iVar3;
    } while (iVar3 < (int)param_1);
  }
  return;
}


