#ifndef __DATA_HANDLER_H
#define __DATA_HANDLER_H

#include "stdint.h"
#include"data.hpp"
#include<fstream>
#include<vector>
#include<string>
#include<map>
#include<unordered_set>

class data_handler
{
  std::vector<data *> *data_array; // this is all the data
  std::vector<data *> *training_data;
  std::vector<data *> *test_data;
  std::vector<data *> *validation_data;

  int num_classes;
  int feature_vector_size;
  std::map<uint8_t, int > class_map;

  const double TRAIN_SET_PERCENT = 0.75;
  const double TEST_SET_PERCENT = 0.20;
  const double VALIDATION_PERCENT = 0.05;


public:
  data_handler();
  ~data_handler();

  void read_feature_vector(std::string path);
  void read_feature_labels(std::string path);
  void split_data();
  void count_classes();

  uint32_t convert_to_little_endian(const unsigned char * bytes);

  std::vector<data *> *get_training_data(); 
  std::vector<data *> *get_test_data();
  std::vector<data *> *get_validation_data();

};
#endif


/*
#ifndef DATA_HANDLER_H
#define DATA_HANDLER_H

#include <stdint.h>
#include "data.hpp"
#include <fstream>
#include <vector>
#include <string>
#include <map>
#include <unordered_set>

class data_handler
{
private:
std::vector<data *> *data_array;    // All data (pre-split)
std::vector<data *> *training_data; // Training subset (75%)
std::vector<data *> *test_data;     // Test subset (20%)
std::vector<data *> *validation_data; // Validation subset (5%)

int num_classes;           // Number of unique classes (digits 0-9)
int feature_vector_size;    // Size of feature vector (e.g., 784 for MNIST)
std::map<uint8_t, int> class_map; // Maps class labels to counts

// Constants for data splitting ratios
const double TRAIN_SET_PERCENT = 0.75;
const double TEST_SET_PERCENT = 0.20;
const double VALIDATION_PERCENT = 0.05;

public:
data_handler();
~data_handler();
// Read MNIST data from files
void read_feature_vector(const std::string &path); // Reads images (idx3-ubyte)
void read_feature_labels(const std::string &path); // Reads labels (idx1-ubyte)

// Split data into training, test, and validation sets
void split_data();
// Count unique classes in the dataset
void count_classes();

// Helper to handle big-endian to little-endian conversion
uint32_t convert_to_little_endian(const unsigned char *bytes);

// Getters
std::vector<data *> *get_training_data() const;
std::vector<data *> *get_test_data() const;
std::vector<data *> *get_validation_data() const;
};

#endif // DATA_HANDLER_H
*/