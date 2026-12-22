
/* ==== FUN_0045fca5 @ 0045fca5 ==== 
 * signature: int __cdecl FUN_0045fca5(int param_1)
 * body: 0045fca5-0045fd53
 */

int __cdecl FUN_0045fca5(int param_1)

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
  pcStack_c = FUN_00481e0a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_0045fb36();
  this = (void *)FUN_004718b0(0x68);
  local_8 = 0;
  if (this == (void *)0x0) {
    local_20 = (undefined4 *)0x0;
  }
  else {
    local_20 = FUN_00460237(this,param_1);
  }
  local_8 = 0xffffffff;
  puVar2 = (undefined4 *)FUN_004658f0(&DAT_0050d490,iVar1);
  *puVar2 = local_20;
  piVar3 = (int *)FUN_004658f0(&DAT_0050d490,iVar1);
  *(undefined4 *)(*piVar3 + 100) = 2;
  ExceptionList = local_10;
  return iVar1;
}


