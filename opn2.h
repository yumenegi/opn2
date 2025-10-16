/**
 * @file        opn2.h
 * @brief       Header file for OPN2 driver
 * @details     This driver implements most of the functions of the Yamaha OPN2
 * FM synthesis chip
 * @author      yumenegi
 * @version     0.1a
 * @date        2025
 * @copyright   ponco2
 */

#ifndef OPN2_H_
#define OPN2_H_

#define OPN2

/// @brief Function interface used to communicate with the chip
/// @brief Examples are provided
typedef struct {

} OPN2IOIntf_t;

/// @brief Channel configuration structure type definition
typedef struct {

} OPN2ChannelConfig_t;

/// @brief OPN2 instrument/patch structure type definition
typedef struct {

} OPN2Instrument_t;

/// @brief LFO configuration structure type defintiion
typedef struct {

} OPN2LFOConfig_t;

/// @brief Basic ASDR envelope srtucture type definition
typedef struct {

} OPN2ASDREnvelope_t;

/**
 * @brief Channel 3 special configuration
 * @attention Do not use this config for channel 3 unless you are using channel
 * 3 special mode
 */
typedef struct {

} OPN2Channel3Config_t;

/// @brief Device struct for OPN2
typedef struct {
  OPN2IOIntf_t *IOIntf;
  OPN2LFOConfig_t LFO;
  OPN2ChannelConfig_t ChannelConfig[6];
} OPN2_t;

void OPN2_AttachIO(OPN2_t *dev, OPN2IOIntf_t *iointf);

#endif // OPN2_H_