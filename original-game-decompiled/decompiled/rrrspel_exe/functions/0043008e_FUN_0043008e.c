
/* ==== FUN_0043008e @ 0043008e ==== 
 * signature: undefined __stdcall FUN_0043008e(void)
 * body: 0043008e-0043008f
 */

void FUN_0043008e(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar2 = FUN_004275a0(0);
  DAT_004dcf68 = iVar2;
  if ((DAT_004dcf6c < 0) || (9 < DAT_004dcf6c)) {
    FUN_00465b80(s__s___d__Illegal_index_for_nr_of_l_004959ec);
  }
  iVar1 = DAT_004dcf70;
  (&DAT_004ddd60)[DAT_004dcf6c] = iVar2;
  DAT_004dcf6c = DAT_004dcf6c + 1;
  if (iVar1 < DAT_004dcf6c) {
    DAT_004dcf6c = iVar1;
  }
  if (DAT_004dcf6c < 0) {
    DAT_004dcf6c = 0;
  }
  if (iVar2 < DAT_004dcf60) {
    DAT_0048fb80 = 0x1f;
    DAT_004dcf60 = iVar2;
    if ((DAT_004dde8c < 0) || (9 < DAT_004dde8c)) {
      FUN_00465b80(s__s___d__Incorrect_nr_of_time_che_00495a54);
    }
    DAT_00495fb0 = DAT_004dde8c;
    if (0 < DAT_004dde8c) {
      puVar3 = &DAT_004dddb8;
      puVar4 = &DAT_004ddde0;
      for (iVar2 = DAT_004dde8c; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
  }
  else {
    DAT_0048fb80 = 0x2d;
    DAT_00495fb0 = DAT_004dde8c;
  }
  DAT_004dde8c = 0;
  FUN_004273e0(0);
  return;
}


