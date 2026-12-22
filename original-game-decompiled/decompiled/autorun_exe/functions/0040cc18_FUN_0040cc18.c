
/* ==== FUN_0040cc18 @ 0040cc18 ==== 
 * signature: undefined __register FUN_0040cc18(int * param_1)
 * body: 0040cc18-0040cc4f
 */

void FUN_0040cc18(int *param_1)

{
  if (param_1[4] != 0) {
    (**(code **)(*param_1 + 0x74))();
    FUN_0040397c((VARIANTARG *)param_1[3],"\x0e\vTStringItem\b",param_1[4]);
    param_1[4] = 0;
    (**(code **)(*param_1 + 0x28))(param_1,0);
    (**(code **)(*param_1 + 0x70))();
  }
  return;
}


