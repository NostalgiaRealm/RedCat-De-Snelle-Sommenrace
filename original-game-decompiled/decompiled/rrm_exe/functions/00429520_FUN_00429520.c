
/* ==== FUN_00429520 @ 00429520 ==== 
 * signature: undefined __cdecl FUN_00429520(uint * param_1)
 * body: 00429520-004295b1
 */

void __cdecl FUN_00429520(uint *param_1)

{
  size_t sVar1;
  
  sVar1 = _strlen((char *)param_1);
  if (sVar1 != 0) {
    sVar1 = _strlen((char *)param_1);
    if (sVar1 < 0x10) goto LAB_00429558;
  }
  FUN_004265ba((byte *)s__set_ini_filename___s__d____file_0046a5bc);
LAB_00429558:
  FUN_0045783c((uint *)&DAT_0047c710,0x118);
  sVar1 = _strlen(&DAT_0047c710);
  if ((&DAT_0047c70f)[sVar1] != '\\') {
    FUN_0044efd0((uint *)&DAT_0047c710,(uint *)&DAT_0046a5f8);
  }
  FUN_0044efd0((uint *)&DAT_0047c710,param_1);
  DAT_0047c83c = 1;
  return;
}


