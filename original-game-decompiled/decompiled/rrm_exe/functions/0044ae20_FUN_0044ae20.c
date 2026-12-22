
/* ==== FUN_0044ae20 @ 0044ae20 ==== 
 * signature: int __stdcall FUN_0044ae20(undefined4 * param_1)
 * body: 0044ae20-0044aecd
 */

int FUN_0044ae20(undefined4 *param_1)

{
  int iVar1;
  void *unaff_EBX;
  int *unaff_ESI;
  undefined4 unaff_retaddr;
  uint *puStack_20;
  uint local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0045aba0;
  pvStack_c = ExceptionList;
  local_10 = 0;
  puStack_20 = &local_10;
  local_4 = 1;
  ExceptionList = &pvStack_c;
  iVar1 = (**(code **)*param_1)(param_1,&DAT_0045d238);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*unaff_ESI + 0x10))(unaff_ESI,local_4,&puStack_20);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*puStack_20 + 0x18))(puStack_20,unaff_retaddr);
    }
  }
  local_10 = local_10 & 0xffffff00;
  if (puStack_20 != (uint *)0x0) {
    (**(code **)(*puStack_20 + 8))(puStack_20);
  }
  local_10 = 0xffffffff;
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  }
  ExceptionList = unaff_EBX;
  return iVar1;
}


