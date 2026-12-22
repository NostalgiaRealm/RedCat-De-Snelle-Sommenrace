
/* ==== FUN_0040d370 @ 0040d370 ==== 
 * signature: undefined __register FUN_0040d370(int * param_1, undefined4 param_2)
 * body: 0040d370-0040d38d
 */

void FUN_0040d370(int *param_1,undefined4 param_2)

{
  BOOL BVar1;
  
  (**(code **)(*param_1 + 0xc))(param_1,param_2,0);
  BVar1 = SetEndOfFile((HANDLE)param_1[1]);
  FUN_00409f70(BVar1);
  return;
}


