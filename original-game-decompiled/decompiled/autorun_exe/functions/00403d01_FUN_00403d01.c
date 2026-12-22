
/* ==== FUN_00403d01 @ 00403d01 ==== 
 * signature: undefined __register FUN_00403d01(LPCWSTR param_1, int * param_2)
 * body: 00403d01-00403d03
 */

void FUN_00403d01(LPCWSTR param_1,int *param_2)

{
  UINT UVar1;
  
  UVar1 = SysStringLen(param_1);
  FUN_00403c78(param_1,UVar1,param_2);
  return;
}


