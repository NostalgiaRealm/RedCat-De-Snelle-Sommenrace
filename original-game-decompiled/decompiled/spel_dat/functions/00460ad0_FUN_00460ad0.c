
/* ==== FUN_00460ad0 @ 00460ad0 ==== 
 * signature: undefined __fastcall FUN_00460ad0(int * param_1)
 * body: 00460ad0-00460bac
 */

void __fastcall FUN_00460ad0(int *param_1)

{
  bool bVar1;
  DWORD DVar2;
  uint uVar3;
  int *unaff_ESI;
  LONG local_14;
  LONG local_10;
  byte local_c [4];
  POINT local_8;
  
  FUN_0048b9a0(&local_14,&local_10,(undefined4 *)local_c,unaff_ESI);
  local_8.y = local_10;
  local_8.x = local_14;
  bVar1 = FUN_0045a870(param_1 + 9,&local_8);
  uVar3 = (uint)bVar1;
  if (((local_c[0] & 1) != 0) && (bVar1)) {
    uVar3 = 3;
  }
  if (((uVar3 & 1) != 0) && ((*(byte *)(param_1 + 0xd) & 1) == 0)) {
    (**(code **)*param_1)();
  }
  if (((uVar3 & 1) == 0) && ((*(byte *)(param_1 + 0xd) & 1) != 0)) {
    (**(code **)(*param_1 + 4))();
  }
  if (((uVar3 & 2) != 0) && ((*(byte *)(param_1 + 0xd) & 2) == 0)) {
    (**(code **)(*param_1 + 0xc))();
    DVar2 = GetTickCount();
    param_1[0xe] = DVar2;
  }
  if (((uVar3 & 2) == 0) && ((*(byte *)(param_1 + 0xd) & 2) != 0)) {
    (**(code **)(*param_1 + 0x10))();
    DVar2 = GetTickCount();
    if (100 < param_1[0xe] - DVar2) {
      FUN_00483530((byte *)s_ITEM________C_L_I_C_K________004bf39c);
      (**(code **)(*param_1 + 8))();
      param_1[0xe] = 0;
    }
  }
  param_1[0xd] = uVar3;
  return;
}


