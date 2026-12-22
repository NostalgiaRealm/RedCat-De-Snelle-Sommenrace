
/* ==== FUN_004703f0 @ 004703f0 ==== 
 * signature: undefined4 __cdecl FUN_004703f0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7)
 * body: 004703f0-00470498
 */

undefined4 __cdecl
FUN_004703f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0047e010;
  pcStack_10 = FUN_00470d64;
  local_14 = ExceptionList;
  DAT_00515c8c = param_1;
  DAT_00515c90 = param_3;
  local_8 = 1;
  ExceptionList = &local_14;
  uVar1 = FUN_0046d020(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_004704da();
  ExceptionList = local_14;
  return uVar1;
}


