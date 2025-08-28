#pragma once
#ifndef _BEAMMODEL_H_
#define _BEAMMODEL_H_

class BeamModel
{
public:
	//getters
	double getlength() const { return length; }
	//setters
	void setLength(double input_length) { length = input_length; }
	//Constructors
	BeamModel(double beamlength = 0);

private:
	double length;
};

#endif // _BEAMMODEL_H_

