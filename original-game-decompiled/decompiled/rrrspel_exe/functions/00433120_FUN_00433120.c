
/* ==== FUN_00433120 @ 00433120 ==== 
 * signature: undefined __cdecl FUN_00433120(int param_1)
 * body: 00433120-00433275
 */

void __cdecl FUN_00433120(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00458e50(&DAT_004e5e00,s_MPOLIZEI_00497bf8);
  iVar1 = FUN_00443690(0,0,0,0,0,0,iVar1,0,0,FUN_0042ddd0,0,0);
  FUN_0042ef60(iVar1,(byte *)s_POLITIE_SIRENE_00497c04);
  FUN_004438d0(iVar1,0,0,0,0,7500.0,0.2,4.0,1.0);
  FUN_00446890(iVar1);
  *(undefined4 *)(DAT_004e6030 + 0x38 + iVar1 * 0xb0) = 1;
  *(undefined4 *)(DAT_004e6030 + 0x34 + iVar1 * 0xb0) = 0;
  if ((param_1 < 0) || (DAT_004e5df8 <= param_1)) {
    FUN_00465b80(s__s___d__Path_does_not_exist__Pat_00497c44);
  }
  (&DAT_004e2034)[param_1 * 0xd0] = iVar1;
  return;
}


