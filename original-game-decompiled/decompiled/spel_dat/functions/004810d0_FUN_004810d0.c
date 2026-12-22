
/* ==== FUN_004810d0 @ 004810d0 ==== 
 * signature: undefined __fastcall FUN_004810d0(undefined4 param_1)
 * body: 004810d0-0048111f
 */

void __fastcall FUN_004810d0(undefined4 param_1)

{
  int iVar1;
  
  FUN_00483530((byte *)s_TXFORMAT___STARTING_ENUM_TEXTURE_004c45fc);
  iVar1 = (**(code **)(*DAT_00530acc + 0x24))(DAT_00530acc,FUN_00481120,param_1);
  if (iVar1 != 0) {
    FUN_0047e280(iVar1);
    FUN_00483730((byte *)s__s__d____D3DError_EnumDevice_____004c45b8);
  }
  FUN_00483530((byte *)s_TXFORMAT___END_ENUM_TEXTURE_FORM_004c4590);
  return;
}


