
/* ==== FUN_0040d254 @ 0040d254 ==== 
 * signature: undefined __register FUN_0040d254(int * param_1)
 * body: 0040d254-0040d27f
 */

void FUN_0040d254(int *param_1)

{
  if (((char)param_1[6] == '\0') && (1 < param_1[4])) {
    (**(code **)(*param_1 + 0x74))();
    FUN_0040d16c((int)param_1,0,param_1[4] + -1);
    (**(code **)(*param_1 + 0x70))();
  }
  return;
}


