
/* ==== FUN_004605a5 @ 004605a5 ==== 
 * signature: int __cdecl FUN_004605a5(void * param_1, void * param_2, void * param_3)
 * body: 004605a5-0046069f
 */

int __cdecl FUN_004605a5(void *param_1,void *param_2,void *param_3)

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
  pcStack_c = FUN_0047ca80;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_004604a9();
  this = (void *)FUN_0046cf20(0x60);
  local_8 = 0;
  if (this == (void *)0x0) {
    local_20 = (undefined4 *)0x0;
  }
  else {
    local_20 = FUN_00460a52(this,param_1,param_2,param_3,0x3f490fe9,0x3f860a9b);
  }
  local_8 = 0xffffffff;
  puVar2 = (undefined4 *)FUN_0045af80(&DAT_00505c78,iVar1);
  *puVar2 = local_20;
  puVar2 = (undefined4 *)FUN_0045af80(&DAT_00505c78,iVar1);
  *(undefined4 *)*puVar2 = 2;
  iVar4 = DAT_00505b78;
  puVar2 = (undefined4 *)FUN_0045af80(&DAT_00505c78,iVar1);
  FUN_00460d40((void *)*puVar2,iVar4);
  piVar3 = (int *)FUN_0045af80(&DAT_00505c78,iVar1);
  FUN_00460dd0(*piVar3);
  ExceptionList = local_10;
  return iVar1;
}


