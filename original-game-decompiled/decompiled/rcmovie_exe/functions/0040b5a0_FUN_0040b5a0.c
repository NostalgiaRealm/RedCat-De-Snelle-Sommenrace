
/* ==== FUN_0040b5a0 @ 0040b5a0 ==== 
 * signature: undefined4 __cdecl FUN_0040b5a0(undefined4 param_1, uint param_2)
 * body: 0040b5a0-0040b72f
 */

undefined4 __cdecl FUN_0040b5a0(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = DirectInputCreateA(param_1,0x500,&DAT_0043d68c,0);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____failed_to_create_direct_0043185c);
  }
  if ((param_2 & 1) != 0) {
    FUN_004017ca((byte *)s__s__d____not_yet_implemented_004318a0);
  }
  if ((param_2 & 2) != 0) {
    iVar1 = (**(code **)(*DAT_0043d68c + 0xc))(DAT_0043d68c,&DAT_00429500,&DAT_0043d688,0);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____failed_to_create_keyboa_004318cc);
    }
    iVar1 = (**(code **)(*DAT_0043d688 + 0x2c))(DAT_0043d688,&DAT_0041e360);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____failed_to_set_data_form_0043190c);
    }
    iVar1 = (**(code **)(*DAT_0043d688 + 0x34))(DAT_0043d688,DAT_004383f4,6);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____failed_to_set_coop_leve_0043195c);
    }
    iVar1 = (**(code **)(*DAT_0043d688 + 0x1c))(DAT_0043d688);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____failed_to_Acquire_the_k_004319ac);
    }
    DAT_0043d694 = 1;
  }
  DAT_0043d690 = 1;
  return 0;
}


