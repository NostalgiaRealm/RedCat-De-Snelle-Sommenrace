
/* ==== FUN_00461040 @ 00461040 ==== 
 * signature: undefined __cdecl FUN_00461040(char * param_1)
 * body: 00461040-004610c4
 */

void __cdecl FUN_00461040(char *param_1)

{
  int *piVar1;
  CHAR local_320 [800];
  
  if (DAT_00505d18 == 1) {
    if (DAT_00505d1c == 0) {
      piVar1 = (int *)FUN_0046d830(s_debug_txt_00499a94,&DAT_00499aa0);
      if (piVar1 != (int *)0x0) {
        FUN_0046dac0(local_320,param_1,(undefined4 *)&stack0x00000008);
        FUN_0046f190(piVar1,local_320);
        FUN_0046d630(piVar1);
      }
    }
    else if (DAT_00505d1c == 1) {
      OutputDebugStringA(local_320);
      return;
    }
  }
  return;
}


