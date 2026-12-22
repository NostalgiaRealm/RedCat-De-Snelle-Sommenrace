
/* ==== FUN_0045fd54 @ 0045fd54 ==== 
 * signature: int __cdecl FUN_0045fd54(uint * param_1)
 * body: 0045fd54-0045fdfe
 */

int __cdecl FUN_0045fd54(uint *param_1)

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
  pcStack_c = FUN_00481e1f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_0045fb36();
  this = (void *)FUN_004718b0(0x68);
  local_8 = 0;
  if (this == (void *)0x0) {
    local_20 = (undefined4 *)0x0;
  }
  else {
    local_20 = FUN_004602c0(this,param_1);
  }
  local_8 = 0xffffffff;
  puVar2 = (undefined4 *)FUN_004658f0(&DAT_0050d490,iVar1);
  *puVar2 = local_20;
  piVar3 = (int *)FUN_004658f0(&DAT_0050d490,iVar1);
  *(undefined4 *)(*piVar3 + 100) = 3;
  ExceptionList = local_10;
  return iVar1;
}


