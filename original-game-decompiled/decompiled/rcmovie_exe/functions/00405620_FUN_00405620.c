
/* ==== FUN_00405620 @ 00405620 ==== 
 * signature: undefined __cdecl FUN_00405620(uint * param_1)
 * body: 00405620-004056b1
 */

void __cdecl FUN_00405620(uint *param_1)

{
  size_t sVar1;
  
  sVar1 = _strlen((char *)param_1);
  if (sVar1 != 0) {
    sVar1 = _strlen((char *)param_1);
    if (sVar1 < 0x10) goto LAB_00405658;
  }
  FUN_004017ca((byte *)s__set_ini_filename___s__d____file_0042eb18);
LAB_00405658:
  FUN_00427a44((uint *)&DAT_0043d298,0x118);
  sVar1 = _strlen(&DAT_0043d298);
  if ((&DAT_0043d297)[sVar1] != '\\') {
    FUN_0041f700((uint *)&DAT_0043d298,(uint *)&DAT_0042eb54);
  }
  FUN_0041f700((uint *)&DAT_0043d298,param_1);
  DAT_0043d3c4 = 1;
  return;
}


