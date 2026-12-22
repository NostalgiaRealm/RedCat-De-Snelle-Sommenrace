
/* ==== FUN_0041cbbb @ 0041cbbb ==== 
 * signature: uint __cdecl FUN_0041cbbb(LPCSTR param_1, char * param_2, undefined4 param_3)
 * body: 0041cbbb-0041cbf1
 */

uint __cdecl FUN_0041cbbb(LPCSTR param_1,char *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  uint extraout_var;
  
  uVar1 = FUN_0041cb8d(param_1);
  uVar2 = extraout_var;
  if ((uVar1 & 0xff) != 0) {
    uVar2 = FUN_00429bd0(param_1,param_2,param_3,extraout_var);
  }
  return uVar2;
}


