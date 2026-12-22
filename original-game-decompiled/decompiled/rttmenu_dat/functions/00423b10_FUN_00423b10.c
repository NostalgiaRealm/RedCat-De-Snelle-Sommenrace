
/* ==== FUN_00423b10 @ 00423b10 ==== 
 * signature: undefined __cdecl FUN_00423b10(byte * param_1)
 * body: 00423b10-00423b9b
 */

void __cdecl FUN_00423b10(byte *param_1)

{
  FILE *pFVar1;
  byte local_400 [1023];
  undefined1 local_1;
  
  if (DAT_004734e4 == 1) {
    if (DAT_004734e8 == 0) {
      pFVar1 = (FILE *)FUN_004409f3(s_debug_txt_00463e3c,&DAT_00463e48);
      if (pFVar1 != (FILE *)0x0) {
        local_1 = 0;
        FUN_00440066(local_400,0x3ff,param_1,(undefined4 *)&stack0x00000008);
        FUN_0044111d((int *)pFVar1,local_400);
        FUN_00440873(pFVar1);
      }
    }
    else if (DAT_004734e8 == 1) {
      OutputDebugStringA((LPCSTR)local_400);
      return;
    }
  }
  return;
}


