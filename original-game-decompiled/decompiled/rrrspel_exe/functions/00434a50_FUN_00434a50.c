
/* ==== FUN_00434a50 @ 00434a50 ==== 
 * signature: undefined __cdecl FUN_00434a50(int param_1)
 * body: 00434a50-00434b04
 */

void __cdecl FUN_00434a50(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00458e50(&DAT_004e5e00,s_e00_rond_00498368);
  iVar1 = FUN_00443690(0,0,0,0,0,0,iVar1,0,0,0,0,0);
  *(undefined4 *)(iVar1 * 0xb0 + 0x34 + DAT_004e6030) = 0;
  (&DAT_004e2034)[param_1 * 0xd0] = iVar1;
  return;
}


