
/* ==== FUN_0040d241 @ 0040d241 ==== 
 * signature: undefined __register FUN_0040d241(int * param_1, char param_2)
 * body: 0040d241-0040d243
 */

void FUN_0040d241(int *param_1,char param_2)

{
  if (param_2 != '\0') {
    (**(code **)(*param_1 + 0x74))();
    return;
  }
  (**(code **)(*param_1 + 0x70))();
  return;
}


