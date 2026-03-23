// Copyright (c) 2011-2020 The GateviaCoin Core developers
// Distributed under the MIT software license, see the accompanying
// file COPYING or http://www.opensource.org/licenses/mit-license.php.

#ifndef BITCOIN_QT_BITCOINADDRESSVALIDATOR_H
#define BITCOIN_QT_BITCOINADDRESSVALIDATOR_H

#include <QValidator>

/** Base58 entry widget validator, checks for valid characters and
 * removes some whitespace.
 */
class GateviaCoinAddressEntryValidator : public QValidator
{
    Q_OBJECT

public:
    explicit GateviaCoinAddressEntryValidator(QObject *parent);

    State validate(QString &input, int &pos) const override;
};

/** GateviaCoin address widget validator, checks for a valid bitcoin address.
 */
class GateviaCoinAddressCheckValidator : public QValidator
{
    Q_OBJECT

public:
    explicit GateviaCoinAddressCheckValidator(QObject *parent);

    State validate(QString &input, int &pos) const override;
};

#endif // BITCOIN_QT_BITCOINADDRESSVALIDATOR_H
