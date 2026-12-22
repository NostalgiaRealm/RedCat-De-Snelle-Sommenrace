
/* ==== FUN_0047d8d0 @ 0047d8d0 ==== 
 * signature: undefined __fastcall FUN_0047d8d0(int * param_1)
 * body: 0047d8d0-0047d920
 */

void __fastcall FUN_0047d8d0(int *param_1)

{
  if (*param_1 == 0) {
    FUN_00483730((byte *)s__s__d____error_unknown_mesh_type_004c35e8);
  }
  if (*param_1 == 1) {
    FUN_0047d940(param_1 + 3,(float *)param_1[0x1e],param_1[0x1f]);
  }
  else if (*param_1 == 2) {
    FUN_0047d940(param_1 + 3,(float *)param_1[0x20],param_1[0x21]);
    return;
  }
  return;
}


