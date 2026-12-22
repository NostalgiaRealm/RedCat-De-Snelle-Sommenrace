
/* ==== FUN_004331d0 @ 004331d0 ==== 
 * signature: undefined4 __cdecl FUN_004331d0(undefined4 param_1, uint param_2)
 * body: 004331d0-0043335f
 */

undefined4 __cdecl FUN_004331d0(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = DirectInputCreateA(param_1,0x500,&DAT_0047cb04,0);
  if (iVar1 != 0) {
    FUN_00426ca1(iVar1);
    FUN_004265ba((byte *)s__s__d____failed_to_create_direct_0046ef0c);
  }
  if ((param_2 & 1) != 0) {
    FUN_004265ba((byte *)s__s__d____not_yet_implemented_0046ef50);
  }
  if ((param_2 & 2) != 0) {
    iVar1 = (**(code **)(*DAT_0047cb04 + 0xc))(DAT_0047cb04,&DAT_0045d308,&DAT_0047cb00,0);
    if (iVar1 != 0) {
      FUN_00426ca1(iVar1);
      FUN_004265ba((byte *)s__s__d____failed_to_create_keyboa_0046ef7c);
    }
    iVar1 = (**(code **)(*DAT_0047cb00 + 0x2c))(DAT_0047cb00,&DAT_00457780);
    if (iVar1 != 0) {
      FUN_00426ca1(iVar1);
      FUN_004265ba((byte *)s__s__d____failed_to_set_data_form_0046efbc);
    }
    iVar1 = (**(code **)(*DAT_0047cb00 + 0x34))(DAT_0047cb00,DAT_0047789c,6);
    if (iVar1 != 0) {
      FUN_00426ca1(iVar1);
      FUN_004265ba((byte *)s__s__d____failed_to_set_coop_leve_0046f00c);
    }
    iVar1 = (**(code **)(*DAT_0047cb00 + 0x1c))(DAT_0047cb00);
    if (iVar1 != 0) {
      FUN_00426ca1(iVar1);
      FUN_004265ba((byte *)s__s__d____failed_to_Acquire_the_k_0046f05c);
    }
    DAT_0047cb0c = 1;
  }
  DAT_0047cb08 = 1;
  return 0;
}


