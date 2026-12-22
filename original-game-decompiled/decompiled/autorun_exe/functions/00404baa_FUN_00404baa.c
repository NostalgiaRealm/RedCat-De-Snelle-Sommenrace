
/* ==== FUN_00404baa @ 00404baa ==== 
 * signature: undefined FUN_00404baa(void)
 * body: 00404baa-00404bc6
 */

void FUN_00404baa(undefined *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = (uint)*param_2;
  if (param_3 - uVar1 != 0 && (int)uVar1 <= param_3) {
    FUN_00404b67(param_1,param_3 - uVar1);
  }
  FUN_00404afc(param_1,param_2 + 1,uVar1);
  return;
}


