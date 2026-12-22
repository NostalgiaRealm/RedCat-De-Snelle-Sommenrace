
/* ==== FUN_00471650 @ 00471650 ==== 
 * signature: undefined __cdecl FUN_00471650(int param_1)
 * body: 00471650-004716cd
 */

void __cdecl FUN_00471650(int param_1)

{
  SIZE_T SVar1;
  int *piVar2;
  
  SVar1 = FUN_00474b30((undefined *)DAT_0051ec30);
  if (SVar1 < (uint)((int)DAT_0051ec2c + (4 - (int)DAT_0051ec30))) {
    SVar1 = FUN_00474b30((undefined *)DAT_0051ec30);
    piVar2 = FUN_00474990(DAT_0051ec30,SVar1 + 0x10);
    if (piVar2 == (int *)0x0) {
      return;
    }
    DAT_0051ec2c = piVar2 + ((int)DAT_0051ec2c - (int)DAT_0051ec30 >> 2);
    DAT_0051ec30 = piVar2;
  }
  *DAT_0051ec2c = param_1;
  DAT_0051ec2c = DAT_0051ec2c + 1;
  return;
}


