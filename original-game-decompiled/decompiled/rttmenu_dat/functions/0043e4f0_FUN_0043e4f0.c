
/* ==== FUN_0043e4f0 @ 0043e4f0 ==== 
 * signature: int __cdecl FUN_0043e4f0(datadiskette_record_t * param_1, uint param_2, int param_3)
 * body: 0043e4f0-0043e59f
 */

int __cdecl FUN_0043e4f0(datadiskette_record_t *param_1,uint param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  bVar1 = FUN_0043e9c0();
  if (!bVar1) {
    for (iVar4 = (param_2 & 0xfffffff) << 2; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined4 *)param_1 = 0;
      param_1 = param_1 + 4;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *param_1 = (datadiskette_record_t)0x0;
      param_1 = param_1 + 1;
    }
    return 0;
  }
  iVar2 = c_datadiskette::move_first_speler_id(*(c_datadiskette **)(DAT_00483374 + 8),param_3);
  if (iVar2 != 0) {
    iVar2 = 0;
    if (0 < (int)param_2) {
      do {
        iVar4 = iVar4 + 1;
        iVar3 = c_datadiskette::get_current_record(*(c_datadiskette **)(DAT_00483374 + 8),param_1);
        if (iVar3 == 0) {
          FUN_00423d00((byte *)s__s__d___Error_while_getting_curr_0046aca0);
        }
        iVar3 = c_datadiskette::move_next_speler_id(*(c_datadiskette **)(DAT_00483374 + 8),param_3);
      } while ((iVar3 != 0) && (iVar2 = iVar2 + 1, param_1 = param_1 + 0x10, iVar2 < (int)param_2));
    }
    return iVar4;
  }
  return 0;
}


