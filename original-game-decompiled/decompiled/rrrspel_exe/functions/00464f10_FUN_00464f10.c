
/* ==== FUN_00464f10 @ 00464f10 ==== 
 * signature: int __cdecl FUN_00464f10(void * param_1, undefined4 param_2, void * param_3)
 * body: 00464f10-00464ffc
 */

int __cdecl FUN_00464f10(void *param_1,undefined4 param_2,void *param_3)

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
  pcStack_c = FUN_00481fe5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00464d19();
  this = (void *)FUN_004718b0(0x60);
  local_8 = 0;
  if (this == (void *)0x0) {
    local_20 = (undefined4 *)0x0;
  }
  else {
    local_20 = FUN_004653d8(this,param_1,param_3);
  }
  local_8 = 0xffffffff;
  puVar2 = (undefined4 *)FUN_004658f0(&DAT_0050d5f0,iVar1);
  *puVar2 = local_20;
  puVar2 = (undefined4 *)FUN_004658f0(&DAT_0050d5f0,iVar1);
  *(undefined4 *)*puVar2 = 4;
  iVar4 = DAT_0050d4f0;
  puVar2 = (undefined4 *)FUN_004658f0(&DAT_0050d5f0,iVar1);
  FUN_00465610((void *)*puVar2,iVar4);
  piVar3 = (int *)FUN_004658f0(&DAT_0050d5f0,iVar1);
  FUN_004656a0(*piVar3);
  ExceptionList = local_10;
  return iVar1;
}


