#pragma once
#ifndef _BEAMVIEWMODEL_H_
#define _BEAMVIEWMODEL_H_

#include <qobject.h>
#include <BeamModel.h>

class BeamViewModel : public QObject
{
	Q_OBJECT
	Q_PROPERTY(double length READ getBeamLength WRITE setBeamLength NOTIFY beamLengthUpdated)

public:
	explicit BeamViewModel(QObject* parent = nullptr);

public slots:
	double getBeamLength() { return beam_model->getlength(); }
	void setBeamLength(double length) {
		beam_model->setLength(length);
		emit beamLengthUpdated(length);
	}

signals:
	void beamLengthUpdated(double length);

private:
	BeamModel* beam_model;
};

#endif // _BEAMVIEWMODEL_H_
