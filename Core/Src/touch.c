//#include "touch.h"
////#include "gpio.h"
//#include "spi.h"
////#include <stdlib.h>
//
//// 默认命令定义
//uint8_t CMD_RDX = 0xD0;
//uint8_t CMD_RDY = 0x90;
//
//
//// 使用硬件SPI1读取ADC值
//uint16_t TP_Read_AD(uint8_t CMD)
//{
//    uint8_t txBuf[3] = {CMD, 0x00, 0x00}; // 命令 + 2个空字节
//    uint8_t rxBuf[3] = {0};
//    uint16_t result;
//
//    // 选中芯片
//    HAL_GPIO_WritePin(TCS_GPIO_Port, TCS_Pin, GPIO_PIN_RESET);
//
//    // 发送命令并接收数据
//    HAL_SPI_TransmitReceive(&hspi1, txBuf, rxBuf, 3, HAL_MAX_DELAY);
//
//    // 等待转换完成(6us)
////    for(uint16_t i=0;i<72;i++) __NOP();
//    DWT->CYCCNT=0;
//    uint32_t cycles = 6 * (SystemCoreClock / 1000000);  // 6us
//    while (DWT->CYCCNT < cycles);
//
//    // 释放片选
//    HAL_GPIO_WritePin(TCS_GPIO_Port, TCS_Pin, GPIO_PIN_SET);
//
//    // 处理数据(高12位有效)
//    result = ((rxBuf[1] << 8) | rxBuf[2]) >> 4;
//    return result;
//}
//
//// 读取一个坐标值(x或者y) - 保持原有滤波算法
//#define READ_TIMES 5    // 读取次数
//#define LOST_VAL 1      // 丢弃值
//uint16_t TP_Read_XOY(uint8_t xy)
//{
//    uint16_t buf[READ_TIMES];
//
//    // 读取多次数据
//    for(uint16_t i = 0; i < READ_TIMES; i++) {
//        buf[i] = TP_Read_AD(xy);
//    }
//
//    // 排序 - 使用简单的冒泡排序
//    for(uint16_t i = 0; i < READ_TIMES-1; i++) {
//        for(uint16_t j = i+1; j < READ_TIMES; j++) {
//            if(buf[i] > buf[j]) {
//                uint16_t temp = buf[i];
//                buf[i] = buf[j];
//                buf[j] = temp;
//            }
//        }
//    }
//
//    // 计算平均值（去掉最高和最低的LOST_VAL个值）
//    uint32_t sum = 0;
//    for(uint16_t i = LOST_VAL; i < READ_TIMES-LOST_VAL; i++) {
//        sum += buf[i];
//    }
//    return sum / (READ_TIMES - 2 * LOST_VAL);
//}
//
//// 读取x,y坐标
//uint8_t TP_Read_XY(uint16_t *x, uint16_t *y)
//{
//    *x = TP_Read_XOY(CMD_RDX);
//    *y = TP_Read_XOY(CMD_RDY);
//    return 1; // 总是返回成功，可根据需要添加校验
//}
//
//
