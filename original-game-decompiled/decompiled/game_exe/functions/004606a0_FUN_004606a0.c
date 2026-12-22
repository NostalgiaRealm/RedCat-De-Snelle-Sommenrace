
/* ==== FUN_004606a0 @ 004606a0 ==== 
 * signature: int __cdecl FUN_004606a0(void * param_1, undefined4 param_2, void * param_3)
 * body: 004606a0-0046078c
 */

int __cdecl FUN_004606a0(void *param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  void *this;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *local_20;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0047ca95;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_004604a9();
  this = (void *)FUN_0046cf20(0x60);
  local_8 = 0;
  if (this == (void *)0x0) {
    local_20 = (undefined4 *)0x0;
  }
  else {
    local_20 = FUN_00460b68(this,param_1,param_3);
  }
  local_8 = 0xffffffff;
  puVar2 = (undefined4 *)FUN_0045af80(&DAT_00505c78,iVar1);
  *puVar2 = local_20;
  puVar2 = (undefined4 *)FUN_0045af80(&DAT_00505c78,iVar1);
  *(undefined4 *)*puVar2 = 4;
  iVar4 = DAT_00505b78;
  puVar2 = (undefined4 *)FUN_0045af80(&DAT_00505c78,iVar1);
  FUN_00460d40((void *)*puVar2,iVar4);
  piVar3 = (int *)FUN_0045af80(&DAT_00505c78,iVar1);
  FUN_00460dd0(*piVar3);
  ExceptionList = local_10;
  return iVar1;
}


