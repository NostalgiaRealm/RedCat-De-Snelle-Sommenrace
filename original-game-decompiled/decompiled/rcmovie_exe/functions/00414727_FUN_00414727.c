
/* ==== FUN_00414727 @ 00414727 ==== 
 * signature: undefined4 __cdecl FUN_00414727(int * param_1, int param_2, uint param_3, int param_4, int param_5)
 * body: 00414727-004147ad
 */

undefined4 __cdecl FUN_00414727(int *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int local_8;
  
  FUN_004014f6((byte *)s__s__d__004350e8);
  for (local_8 = 0; local_8 < param_4; local_8 = local_8 + 1) {
    FUN_004014f6((byte *)s__s__d__004350fc);
    FUN_00414613(param_1,param_2,local_8,param_3,param_5);
  }
  FUN_004014f6((byte *)s__s__d__00435110);
  return 0;
}


