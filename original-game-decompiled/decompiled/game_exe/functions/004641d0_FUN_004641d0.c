
/* ==== FUN_004641d0 @ 004641d0 ==== 
 * signature: undefined4 __cdecl FUN_004641d0(int * param_1, int param_2, uint param_3, int param_4, int param_5)
 * body: 004641d0-0046424b
 */

undefined4 __cdecl FUN_004641d0(int *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  
  FUN_00461040(s__s__d__0049ac7c);
  iVar1 = 0;
  if (0 < param_4) {
    do {
      FUN_00461040(s__s__d__0049ac7c);
      FUN_004640f0(param_1,param_2,iVar1,param_3,param_5);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_4);
  }
  FUN_00461040(s__s__d__0049ac7c);
  return 0;
}


