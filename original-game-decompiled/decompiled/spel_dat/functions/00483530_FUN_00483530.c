
/* ==== FUN_00483530 @ 00483530 ==== 
 * signature: undefined __cdecl FUN_00483530(byte * param_1)
 * body: 00483530-004835bb
 */

void __cdecl FUN_00483530(byte *param_1)

{
  FILE *pFVar1;
  byte local_400 [1023];
  undefined1 local_1;
  
  if (DAT_00530da4 == 1) {
    if (DAT_00530da8 == 0) {
      pFVar1 = (FILE *)FUN_004906d1(s_debug_txt_004c4edc,&DAT_004c4ee8);
      if (pFVar1 != (FILE *)0x0) {
        local_1 = 0;
        FUN_00491f1d(local_400,0x3ff,param_1,(undefined4 *)&stack0x00000008);
        FUN_00491eeb((int *)pFVar1,local_400);
        FUN_00490551(pFVar1);
      }
    }
    else if (DAT_00530da8 == 1) {
      OutputDebugStringA((LPCSTR)local_400);
      return;
    }
  }
  return;
}


