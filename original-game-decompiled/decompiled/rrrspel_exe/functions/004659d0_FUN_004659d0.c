
/* ==== FUN_004659d0 @ 004659d0 ==== 
 * signature: undefined __cdecl FUN_004659d0(char * param_1)
 * body: 004659d0-00465a54
 */

void __cdecl FUN_004659d0(char *param_1)

{
  int *piVar1;
  CHAR local_320 [800];
  
  if (DAT_0050d690 == 1) {
    if (DAT_0050d694 == 0) {
      piVar1 = (int *)FUN_004721a0(s_debug_txt_004a114c,&DAT_004a1158);
      if (piVar1 != (int *)0x0) {
        FUN_00472430(local_320,param_1,(undefined4 *)&stack0x00000008);
        FUN_00473eb0(piVar1,local_320);
        FUN_00471fa0(piVar1);
      }
    }
    else if (DAT_0050d694 == 1) {
      OutputDebugStringA(local_320);
      return;
    }
  }
  return;
}


