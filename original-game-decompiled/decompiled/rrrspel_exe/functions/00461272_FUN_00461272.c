
/* ==== FUN_00461272 @ 00461272 ==== 
 * signature: undefined __cdecl FUN_00461272(int param_1)
 * body: 00461272-0046131f
 */

void __cdecl FUN_00461272(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (DAT_0050d4ec == 0) {
    FUN_00465b80(s__s__d____viewport_array_not_init_004a00a8);
  }
  if (DAT_0049fe0c != param_1) {
    DAT_0049fe0c = param_1;
    if (DAT_0049fe10 == -1) {
      DAT_0049fe10 = FUN_0045fca5(param_1);
    }
    else {
      puVar1 = (undefined4 *)FUN_004658f0(&DAT_0050d490,DAT_0049fe10);
      FUN_00452a80((void *)*puVar1,param_1);
      piVar2 = (int *)FUN_004658f0(&DAT_0050d490,DAT_0049fe10);
      FUN_00430d10(*piVar2);
    }
  }
  return;
}


