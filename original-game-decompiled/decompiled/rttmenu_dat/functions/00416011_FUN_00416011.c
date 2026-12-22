
/* ==== FUN_00416011 @ 00416011 ==== 
 * signature: uint __cdecl FUN_00416011(char * param_1, char param_2)
 * body: 00416011-0041607d
 */

uint __cdecl FUN_00416011(char *param_1,char param_2)

{
  bool bVar1;
  uint uVar2;
  size_t sVar3;
  undefined3 extraout_var;
  uint extraout_var_00;
  
  if ((param_2 == '\0') && (DAT_0045b0d0 == 0)) {
    uVar2 = 0xffffffff;
  }
  else if ((param_1 == (char *)0x0) || (sVar3 = _strlen(param_1), sVar3 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_004299a0(param_1,(char *)0x0,extraout_var_00);
    while (bVar1 = FUN_00413183((int *)&stack0xfffffff8), CONCAT31(extraout_var,bVar1) != 0) {
      FUN_004280c0();
      FUN_00426b60();
    }
  }
  return uVar2;
}


