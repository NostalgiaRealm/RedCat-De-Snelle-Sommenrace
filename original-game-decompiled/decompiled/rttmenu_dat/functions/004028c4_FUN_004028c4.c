
/* ==== FUN_004028c4 @ 004028c4 ==== 
 * signature: undefined4 __stdcall FUN_004028c4(void)
 * body: 004028c4-00402973
 */

undefined4 FUN_004028c4(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0043e200();
  if ((uVar1 & 0xff) == 0) {
    iVar2 = FUN_00402990();
    if (iVar2 == 0) {
      FUN_00423b10((byte *)s__s__d____Opening_cat_computer_00453b58);
      FUN_004048f0(&DAT_0046c2b0,FUN_00402974);
      FUN_004029cb();
      FUN_004029b7();
      FUN_00406bdf(&DAT_00454a30);
      FUN_00423b10((byte *)s__s__d____Closing_cat_computer_00453ba8);
    }
    else {
      FUN_00423b10((byte *)s__s__d____Couldn_t_open_cat_compu_00453bf8);
    }
  }
  else {
    FUN_004248f0();
    FUN_0041c8c0();
  }
  return 0;
}


