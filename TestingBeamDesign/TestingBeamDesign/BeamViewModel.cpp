#include "BeamViewModel.h"
#include <iostream>

BeamViewModel::BeamViewModel(QObject* parent)
	: QObject(parent),
		beam_model(new BeamModel)
{
}