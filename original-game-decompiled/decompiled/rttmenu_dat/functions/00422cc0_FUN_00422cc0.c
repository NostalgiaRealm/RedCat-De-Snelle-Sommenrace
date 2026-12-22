
/* ==== FUN_00422cc0 @ 00422cc0 ==== 
 * signature: undefined __stdcall FUN_00422cc0(int param_1)
 * body: 00422cc0-00422dc8
 */

void FUN_00422cc0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  void *in_ECX;
  
  if (0 < param_1) {
    puVar1 = FUN_0041f334();
    iVar2 = FUN_0041f6e5((int)puVar1);
    if (param_1 <= iVar2) {
      *(int *)((int)in_ECX + 9) = param_1;
      FUN_00419580((void *)(*(int *)((int)in_ECX + 1) + 0x5a),
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &DAT_00473108);
      DAT_0047341c = '\0';
      iVar2 = FUN_00419580((void *)(*(int *)((int)in_ECX + 1) + 0x5a),
                           (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&DAT_00473108);
      *(code **)(iVar2 + 0x14) = FUN_0042201c;
      puVar1 = FUN_004084d0(0x473138);
      piVar3 = (int *)FUN_00419580((void *)(*(int *)((int)in_ECX + 1) + 0x5a),
                                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    *)&DAT_00473108);
      (**(code **)(*piVar3 + 0x20))(puVar1);
      FUN_00423b10((byte *)s__s__d____Waiting_for_content_fra_004631d0);
      while (DAT_0047341c == '\0') {
        FUN_004280c0();
      }
      FUN_00423b10((byte *)s__s__d____Content_frame_completed_00463238);
      FUN_004226be(in_ECX);
      return;
    }
  }
  puVar1 = FUN_0041f334();
  FUN_0041f6e5((int)puVar1);
  FUN_00423b10((byte *)s__s__d____Invalid_paragraph__d_fo_00463154);
  return;
}


