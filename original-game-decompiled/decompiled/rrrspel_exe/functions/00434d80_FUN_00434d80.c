
/* ==== FUN_00434d80 @ 00434d80 ==== 
 * signature: undefined __cdecl FUN_00434d80(int param_1)
 * body: 00434d80-00434e45
 */

void __cdecl FUN_00434d80(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00458e50(&DAT_004e5e00,s_C_TREIN_00498374);
  iVar1 = FUN_00443690(0,0,0,0,0,0,iVar1,0,0,0,0,0);
  FUN_0042ef60(iVar1,(byte *)s_TRAIN_0049837c);
  *(undefined4 *)(iVar1 * 0xb0 + 0x34 + DAT_004e6030) = 0;
  (&DAT_004e2034)[param_1 * 0xd0] = iVar1;
  return;
}


