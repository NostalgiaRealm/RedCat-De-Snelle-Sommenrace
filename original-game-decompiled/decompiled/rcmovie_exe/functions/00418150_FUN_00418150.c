
/* ==== FUN_00418150 @ 00418150 ==== 
 * signature: undefined __cdecl FUN_00418150(int param_1)
 * body: 00418150-004181ca
 */

void __cdecl FUN_00418150(int param_1)

{
  if ((param_1 < 0) || (0x10 < param_1)) {
    FUN_004017ca((byte *)s__s__d____Font_index_out_of_bound_00435bdc);
  }
  if (*(int *)(&DAT_004357f0 + param_1 * 0x10) != 0) {
    if (param_1 == DAT_004357e8) {
      DAT_0043dc70 = 0;
      DAT_004357e8 = -1;
    }
    DeleteObject(*(HGDIOBJ *)(&DAT_004357f0 + param_1 * 0x10));
    *(undefined4 *)(&DAT_004357f0 + param_1 * 0x10) = 0;
  }
  return;
}


