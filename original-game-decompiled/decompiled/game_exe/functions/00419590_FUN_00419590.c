
/* ==== FUN_00419590 @ 00419590 ==== 
 * signature: undefined __cdecl FUN_00419590(int param_1)
 * body: 00419590-00419621
 */

void __cdecl FUN_00419590(int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (10 < param_1)) {
    FUN_004611f0(s__init_ai_cockpit_camera__illegal_00485c04);
  }
  iVar1 = FUN_004468b0();
  (&DAT_004a2ed0)[param_1] = iVar1;
  FUN_00446f70((void *)(iVar1 * 0x160 + DAT_004e0498),
               *(undefined4 *)(DAT_004a1968 * 0xb0 + 8 + DAT_004de6c8),0,0x41580000,0);
  return;
}


