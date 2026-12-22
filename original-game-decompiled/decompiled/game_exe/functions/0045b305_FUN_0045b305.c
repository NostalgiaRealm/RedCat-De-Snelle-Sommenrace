
/* ==== FUN_0045b305 @ 0045b305 ==== 
 * signature: int __cdecl FUN_0045b305(int param_1)
 * body: 0045b305-0045b3b3
 */

int __cdecl FUN_0045b305(int param_1)

{
  int iVar1;
  void *this;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *local_20;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0047c8ba;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_0045b196();
  this = (void *)FUN_0046cf20(0x68);
  local_8 = 0;
  if (this == (void *)0x0) {
    local_20 = (undefined4 *)0x0;
  }
  else {
    local_20 = FUN_0045b897(this,param_1);
  }
  local_8 = 0xffffffff;
  puVar2 = (undefined4 *)FUN_0045af80(&DAT_00505b18,iVar1);
  *puVar2 = local_20;
  piVar3 = (int *)FUN_0045af80(&DAT_00505b18,iVar1);
  *(undefined4 *)(*piVar3 + 100) = 2;
  ExceptionList = local_10;
  return iVar1;
}


