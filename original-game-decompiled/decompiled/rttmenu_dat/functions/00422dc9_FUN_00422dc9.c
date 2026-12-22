
/* ==== FUN_00422dc9 @ 00422dc9 ==== 
 * signature: undefined __stdcall FUN_00422dc9(void)
 * body: 00422dc9-00422e96
 */

void FUN_00422dc9(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  
  FUN_00423b10((byte *)s__s__d____Enter_ShowHelp___00463294);
  FUN_00419580((void *)(*(int *)(in_ECX + 1) + 0x5a),
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00473108);
  DAT_0047341c = '\0';
  iVar1 = FUN_00419580((void *)(*(int *)(in_ECX + 1) + 0x5a),
                       (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&DAT_00473108);
  *(code **)(iVar1 + 0x14) = FUN_0042201c;
  puVar2 = FUN_004084d0(0x473348);
  piVar3 = (int *)FUN_00419580((void *)(*(int *)(in_ECX + 1) + 0x5a),
                               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)&DAT_00473108);
  (**(code **)(*piVar3 + 0x20))(puVar2);
  FUN_00423b10((byte *)s__s__d____Waiting_for_content_fra_004632e8);
  while (DAT_0047341c == '\0') {
    FUN_004280c0();
  }
  FUN_00423b10((byte *)s__s__d____Leave_ShowHelp___00463350);
  *(undefined1 *)(in_ECX + 0x13) = 1;
  return;
}


