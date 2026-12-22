
/* ==== FUN_004160c3 @ 004160c3 ==== 
 * signature: uint __cdecl FUN_004160c3(char * param_1, char param_2)
 * body: 004160c3-00416113
 */

uint __cdecl FUN_004160c3(char *param_1,char param_2)

{
  size_t sVar1;
  uint uVar2;
  uint extraout_var;
  
  if ((((param_2 != '\0') || (DAT_0045b0d0 != 0)) && (param_1 != (char *)0x0)) &&
     (sVar1 = _strlen(param_1), sVar1 != 0)) {
    uVar2 = FUN_004299a0(param_1,(char *)0x0,extraout_var);
    return uVar2;
  }
  return 0xffffffff;
}


