
/* ==== FUN_0041df20 @ 0041df20 ==== 
 * signature: void * __fastcall FUN_0041df20(void * param_1)
 * body: 0041df20-0041dfff
 */

void * __fastcall FUN_0041df20(void *param_1)

{
  undefined1 *puVar1;
  void *pvVar2;
  undefined *puVar3;
  char *pcVar4;
  undefined1 local_44 [16];
  undefined1 local_34 [16];
  undefined1 local_24 [16];
  undefined1 local_14 [4];
  void *local_10;
  code *pcStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449fe4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00408460(param_1,local_14);
  local_8 = 0;
  pcVar4 = &DAT_00460b00;
  puVar3 = &DAT_00472ff8;
  puVar1 = FUN_0041e500(local_24,&DAT_00473008,&DAT_00460b04);
  local_8._0_1_ = 1;
  puVar1 = FUN_0041e5c0(local_34,puVar1,(int)puVar3);
  local_8._0_1_ = 2;
  pvVar2 = FUN_0041e500(local_44,puVar1,pcVar4);
  local_8._0_1_ = 3;
  FUN_0041e210(param_1,pvVar2);
  local_8._0_1_ = 2;
  FUN_00408490(local_44);
  local_8._0_1_ = 1;
  FUN_00408490(local_34);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00408490(local_24);
  ExceptionList = local_10;
  return param_1;
}


