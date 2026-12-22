
/* ==== FUN_0041607e @ 0041607e ==== 
 * signature: uint __cdecl FUN_0041607e(char * param_1)
 * body: 0041607e-004160c2
 */

uint __cdecl FUN_0041607e(char *param_1)

{
  size_t sVar1;
  uint uVar2;
  uint extraout_var;
  
  if (((DAT_0045b0d0 != 0) && (param_1 != (char *)0x0)) && (sVar1 = _strlen(param_1), sVar1 != 0)) {
    uVar2 = FUN_004299a0(param_1,(char *)0x0,extraout_var);
    return uVar2;
  }
  return 0xffffffff;
}


