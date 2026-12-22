
/* ==== FUN_004397c0 @ 004397c0 ==== 
 * signature: undefined __cdecl FUN_004397c0(int param_1)
 * body: 004397c0-00439814
 */

void __cdecl FUN_004397c0(int param_1)

{
  int unaff_retaddr;
  char *pcVar1;
  
  if ((DAT_004b4d48 < DAT_005005bc) &&
     (*(int *)(DAT_00509728 + 0x20 + param_1 * 0xc4) <
      *(int *)(DAT_00509728 + param_1 * 0xc4 + 0x1c))) {
    pcVar1 = s_FLITS_004b516c;
    FUN_00436700(s_FLITS_004b516c,0,unaff_retaddr);
    FUN_0041d4c0(0,FUN_0041c490,FUN_0041c510,FUN_0041c4d0,pcVar1);
  }
  return;
}


