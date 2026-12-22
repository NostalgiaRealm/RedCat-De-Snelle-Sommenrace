
/* ==== FUN_00408f30 @ 00408f30 ==== 
 * signature: undefined __cdecl FUN_00408f30(int param_1)
 * body: 00408f30-00408ff1
 */

void __cdecl FUN_00408f30(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 * 0xb0;
  iVar1 = *(int *)(DAT_004de6c8 + 0xc + iVar2);
  FUN_00408b10(iVar1,*(int *)(DAT_004de6c8 + 0x28 + iVar2),
               *(undefined4 *)(DAT_004e03c8 + 0xec + *(int *)(DAT_004de6c8 + 0x18 + iVar2) * 0x184))
  ;
  FUN_00408b10(iVar1,*(int *)(DAT_004de6c8 + 0x28 + iVar2),
               *(undefined4 *)(DAT_004e03c8 + 0xf0 + *(int *)(DAT_004de6c8 + 0x18 + iVar2) * 0x184))
  ;
  FUN_00408b10(iVar1,*(int *)(DAT_004de6c8 + 0x28 + iVar2),
               *(undefined4 *)(*(int *)(DAT_004de6c8 + 0x20 + iVar2) * 0x50 + 4 + DAT_004e0410));
  FUN_00461040(s_Current_ai_state____d__Max_speed_0048256c);
  return;
}


