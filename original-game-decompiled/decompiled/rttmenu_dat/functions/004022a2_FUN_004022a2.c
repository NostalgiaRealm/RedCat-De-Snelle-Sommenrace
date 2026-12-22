
/* ==== FUN_004022a2 @ 004022a2 ==== 
 * signature: undefined __stdcall FUN_004022a2(void)
 * body: 004022a2-00402328
 */

void FUN_004022a2(void)

{
  bool bVar1;
  undefined3 extraout_var;
  uint unaff_EBP;
  
  if ((((DAT_0046c28c != 0xffffffff) && (-1 < DAT_0046c294)) && (DAT_0046c294 < 2)) &&
     (bVar1 = FUN_00428df0(DAT_0046c28c), CONCAT31(extraout_var,bVar1) == 0)) {
    (&DAT_0046c83c)[DAT_0046c294 * 0xd] = 0;
    DAT_0046c294 = DAT_0046c294 + 1;
    if (DAT_0046c294 < 2) {
      DAT_0046c28c = FUN_004299a0(&DAT_0046c83c + DAT_0046c294 * 0xd,(char *)0x0,unaff_EBP);
    }
    else {
      DAT_0046c28c = 0xffffffff;
    }
  }
  return;
}


