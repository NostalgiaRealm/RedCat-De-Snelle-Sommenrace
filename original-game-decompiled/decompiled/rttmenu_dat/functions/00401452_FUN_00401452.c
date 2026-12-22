
/* ==== FUN_00401452 @ 00401452 ==== 
 * signature: undefined4 __fastcall FUN_00401452(int * param_1)
 * body: 00401452-004014ed
 */

undefined4 __fastcall FUN_00401452(int *param_1)

{
  char cVar1;
  DWORD DVar2;
  int iVar3;
  undefined1 local_8;
  
  DVar2 = GetTickCount();
  local_8 = 0;
  cVar1 = (**(code **)(*param_1 + 4))();
  iVar3 = 0;
  if ((cVar1 != '\0') && (iVar3 = param_1[1], *(uint *)(iVar3 + 0xc) < DVar2 - param_1[2])) {
    FUN_0040133d(0,param_1[3]);
    param_1[2] = DVar2;
    local_8 = 1;
    param_1[3] = param_1[3] + 1;
    iVar3 = *(int *)(DAT_00473560 + *(int *)(param_1[1] + 8) * 0xc) + -1;
    if (iVar3 < param_1[3]) {
      param_1[3] = 0;
    }
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),local_8);
}


